/* The details Windows shows under Properties > Details (used by stub.rc and core.rc). Virus scanners
 * trust unsigned programs without them less. Set INV_FILE_DESC and INV_FILE_NAME first. */
#include <winver.h>
#define INV_VER_NUM 0,9,0,0
#define INV_VER_TXT "0.9.0.0"

VS_VERSION_INFO VERSIONINFO
FILEVERSION INV_VER_NUM
PRODUCTVERSION INV_VER_NUM
FILEFLAGSMASK VS_FFI_FILEFLAGSMASK
FILEFLAGS 0
FILEOS VOS_NT_WINDOWS32
FILETYPE INV_FILE_TYPE
BEGIN
    BLOCK "StringFileInfo"
    BEGIN
        BLOCK "040904B0"
        BEGIN
            VALUE "CompanyName", "PaulloDEC"
            VALUE "FileDescription", INV_FILE_DESC
            VALUE "FileVersion", INV_VER_TXT
            VALUE "InternalName", INV_FILE_NAME
            VALUE "OriginalFilename", INV_FILE_NAME
            VALUE "ProductName", "Invaluable"
            VALUE "ProductVersion", INV_VER_TXT
            VALUE "Comments", "https://github.com/PaulloDEC/Invaluable"
        END
    END
    BLOCK "VarFileInfo"
    BEGIN
        VALUE "Translation", 0x409, 1200
    END
END
