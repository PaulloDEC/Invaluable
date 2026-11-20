import sys, pefile, datetime
for path in sys.argv[1:]:
    pe = pefile.PE(path)
    print("=" * 70)
    print(path)
    fh = pe.FILE_HEADER
    oh = pe.OPTIONAL_HEADER
    print("Timestamp:", datetime.datetime.utcfromtimestamp(fh.TimeDateStamp), hex(fh.TimeDateStamp))
    print("ImageBase:", hex(oh.ImageBase), "Entry:", hex(oh.AddressOfEntryPoint),
          "Linker:", oh.MajorLinkerVersion, oh.MinorLinkerVersion, "Subsys:", oh.Subsystem)
    for s in pe.sections:
        print("  %-8s VA=%08x VS=%08x RS=%08x ent=%.2f" % (s.Name.rstrip(b"\0").decode(errors="replace"),
              s.VirtualAddress, s.Misc_VirtualSize, s.SizeOfRawData, s.get_entropy()))
    if hasattr(pe, "DIRECTORY_ENTRY_IMPORT"):
        for imp in pe.DIRECTORY_ENTRY_IMPORT:
            names = [(i.name.decode() if i.name else "#%d" % i.ordinal) for i in imp.imports]
            print("  IMPORT %s (%d): %s" % (imp.dll.decode(), len(names), ", ".join(names)))
    if hasattr(pe, "DIRECTORY_ENTRY_EXPORT"):
        print("  EXPORTS:", [e.name for e in pe.DIRECTORY_ENTRY_EXPORT.symbols][:40])
    try:
        for rt in pe.DIRECTORY_ENTRY_RESOURCE.entries:
            print("  RES", pefile.RESOURCE_TYPE.get(rt.struct.Id, rt.name), len(rt.directory.entries))
    except AttributeError:
        pass
    if hasattr(pe, "DIRECTORY_ENTRY_DEBUG"):
        for d in pe.DIRECTORY_ENTRY_DEBUG:
            print("  DEBUG type", d.struct.Type, getattr(d.entry, "PdbFileName", None))
