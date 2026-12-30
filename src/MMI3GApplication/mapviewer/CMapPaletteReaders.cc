/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

short mapReadTailS16(const void *base, int unused, const short *endPtr) __asm__("FUN_0935533c");
unsigned char mapReadIndexedU8A(const unsigned char *data, int index) __asm__("FUN_093553f2");
short mapReadIndexedS16A(const short *data, int index) __asm__("FUN_09355406");
signed char mapReadIndexedS8(const signed char *data, int index) __asm__("FUN_093554c0");
short mapReadIndexedS16B(const short *data, int index) __asm__("FUN_093554d2");
unsigned char mapReadPaletteU8U8A(const unsigned char *indices, int index, const unsigned char *palette) __asm__("FUN_0935556e");
signed char mapReadPaletteU8S8(const unsigned char *indices, int index, const signed char *palette) __asm__("FUN_093555d0");
unsigned char mapReadPaletteU16U8A(const unsigned short *indices, int index, const unsigned char *palette) __asm__("FUN_0935569a");
signed char mapReadPaletteU16S8(const unsigned short *indices, int index, const signed char *palette) __asm__("FUN_09355704");
unsigned short mapReadTailU16(const void *base, int unused, const unsigned short *endPtr) __asm__("FUN_093557d2");
unsigned char mapReadIndexedU8B(const unsigned char *data, int index) __asm__("FUN_0935588a");
unsigned short mapReadIndexedU16A(const unsigned short *data, int index) __asm__("FUN_0935589e");
unsigned short mapReadIndexedS8AsU16(const signed char *data, int index) __asm__("FUN_0935595e");
unsigned short mapReadIndexedU16B(const unsigned short *data, int index) __asm__("FUN_09355972");
unsigned char mapReadPaletteU8U8B(const unsigned char *indices, int index, const unsigned char *palette) __asm__("FUN_09355a16");
unsigned short mapReadPaletteU8S8AsU16(const unsigned char *indices, int index, const signed char *palette) __asm__("FUN_09355a7e");
unsigned char mapReadPaletteU16U8B(const unsigned short *indices, int index, const unsigned char *palette) __asm__("FUN_09355b52");
unsigned short mapReadPaletteU16S8AsU16(const unsigned short *indices, int index, const signed char *palette) __asm__("FUN_09355bc2");

short mapReadTailS16(const void *base, int unused, const short *endPtr)
{
    return endPtr[-1];
}

unsigned char mapReadIndexedU8A(const unsigned char *data, int index)
{
    return data[index];
}

short mapReadIndexedS16A(const short *data, int index)
{
    return data[index];
}

signed char mapReadIndexedS8(const signed char *data, int index)
{
    return data[index];
}

short mapReadIndexedS16B(const short *data, int index)
{
    return data[index];
}

unsigned char mapReadPaletteU8U8A(const unsigned char *indices, int index, const unsigned char *palette)
{
    return palette[indices[index]];
}

signed char mapReadPaletteU8S8(const unsigned char *indices, int index, const signed char *palette)
{
    return palette[indices[index]];
}

unsigned char mapReadPaletteU16U8A(const unsigned short *indices, int index, const unsigned char *palette)
{
    return palette[indices[index]];
}

signed char mapReadPaletteU16S8(const unsigned short *indices, int index, const signed char *palette)
{
    return palette[indices[index]];
}

unsigned short mapReadTailU16(const void *base, int unused, const unsigned short *endPtr)
{
    return endPtr[-1];
}

unsigned char mapReadIndexedU8B(const unsigned char *data, int index)
{
    return data[index];
}

unsigned short mapReadIndexedU16A(const unsigned short *data, int index)
{
    return data[index];
}

unsigned short mapReadIndexedS8AsU16(const signed char *data, int index)
{
    return (unsigned short)data[index];
}

unsigned short mapReadIndexedU16B(const unsigned short *data, int index)
{
    return data[index];
}

unsigned char mapReadPaletteU8U8B(const unsigned char *indices, int index, const unsigned char *palette)
{
    return palette[indices[index]];
}

unsigned short mapReadPaletteU8S8AsU16(const unsigned char *indices, int index, const signed char *palette)
{
    return (unsigned short)palette[indices[index]];
}

unsigned char mapReadPaletteU16U8B(const unsigned short *indices, int index, const unsigned char *palette)
{
    return palette[indices[index]];
}

unsigned short mapReadPaletteU16S8AsU16(const unsigned short *indices, int index, const signed char *palette)
{
    return (unsigned short)palette[indices[index]];
}
