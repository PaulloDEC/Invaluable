"""Decode the script payload of an AutoHotkey 1.0.x compiled exe (AutoIt3 EA05-style container).
Tries the known XOR keys with a Mersenne Twister keystream."""
import sys

class MT:
    def __init__(self, seed):
        self.mt = [0] * 624
        self.mt[0] = seed & 0xFFFFFFFF
        for i in range(1, 624):
            self.mt[i] = (1812433253 * (self.mt[i-1] ^ (self.mt[i-1] >> 30)) + i) & 0xFFFFFFFF
        self.i = 624
    def next(self):
        if self.i >= 624:
            for k in range(624):
                y = (self.mt[k] & 0x80000000) | (self.mt[(k+1) % 624] & 0x7FFFFFFF)
                self.mt[k] = self.mt[(k+397) % 624] ^ (y >> 1) ^ (0x9908B0DF if y & 1 else 0)
            self.i = 0
        y = self.mt[self.i]; self.i += 1
        y ^= y >> 11; y ^= (y << 7) & 0x9D2C5680; y ^= (y << 15) & 0xEFC60000; y ^= y >> 18
        return y

def dec(data, seed, shift=1):
    m = MT(seed)
    return bytes(b ^ ((m.next() >> shift) & 0xFF) for b in data)

d = open(sys.argv[1], "rb").read()
d = d[int(sys.argv[2]):]
# search for the encrypted "FILE" tag
for off in range(16, 40):
    for shift in range(0, 9):
        if dec(d[off:off+4], 0x16FA, shift) == b"FILE":
            print("FILE tag at", hex(off), "shift", shift)
