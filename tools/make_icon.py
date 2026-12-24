"""Makes res/invaluable.ico from res/invaluable_icon.png (Pillow needed):  python tools/make_icon.py"""
import io, struct
from PIL import Image

SIZES = (256, 128, 64, 48, 40, 32, 24, 20, 16)
src = Image.open("res/invaluable_icon.png").convert("RGBA")
box = src.getchannel("A").point(lambda a: 255 if a > 200 else 0).getbbox()  # without the soft shadow
side = max(box[2] - box[0], box[3] - box[1])
cx, cy = (box[0] + box[2]) / 2, (box[1] + box[3]) / 2
tight = src.crop([round(v) for v in (cx - side / 2, cy - side / 2, cx + side / 2, cy + side / 2)])

def entry(n):
    im = (src if n >= 48 else tight).resize((n, n), Image.LANCZOS)  # small sizes: fill the square
    if n == 256:
        b = io.BytesIO(); im.save(b, "PNG"); return b.getvalue()
    px = im.transpose(Image.FLIP_TOP_BOTTOM).tobytes("raw", "BGRA")
    mask = bytes((n + 31) // 32 * 4 * n)
    return struct.pack("<IiiHHIIiiII", 40, n, n * 2, 1, 32, 0, len(px) + len(mask), 0, 0, 0, 0) + px + mask

data = [entry(n) for n in SIZES]
off = 6 + 16 * len(SIZES)
out = struct.pack("<HHH", 0, 1, len(SIZES))
for n, d in zip(SIZES, data):
    out += struct.pack("<BBBBHHII", n & 255, n & 255, 0, 0, 1, 32, len(d), off)
    off += len(d)
open("res/invaluable.ico", "wb").write(out + b"".join(data))
print("res/invaluable.ico", off, "bytes")
