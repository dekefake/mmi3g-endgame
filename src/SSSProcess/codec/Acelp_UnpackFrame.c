/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
const unsigned char *Tts_ReadBigEndian(unsigned int *value, int size, const unsigned char *p) __asm__("FUN_080dad0c");
void Acelp_UnpackFrame(const unsigned char *p, unsigned short *index) __asm__("FUN_080dad38");

void Acelp_UnpackFrame(const unsigned char *p, unsigned short *index)
{
    unsigned int bits;

    p = Tts_ReadBigEndian(&bits, 3, p);
    index[3] = bits & 0x1ff;
    bits >>= 9;
    index[1] = bits & 0x3f;
    bits >>= 6;
    index[0] = bits & 0x1ff;
    p = Tts_ReadBigEndian(&bits, 2, p);
    index[10] = bits & 0x3f;
    bits >>= 6;
    index[2] = bits & 0x3ff;
    p = Tts_ReadBigEndian(&bits, 2, p);
    index[12] = bits & 0x3f;
    bits >>= 6;
    index[4] = bits & 0x3ff;
    p = Tts_ReadBigEndian(&bits, 2, p);
    index[11] = bits & 0xff;
    bits >>= 8;
    index[9] = bits & 0xff;
    p = Tts_ReadBigEndian(&bits, 2, p);
    index[8] = bits & 0xf;
    bits >>= 4;
    index[7] = bits & 0xf;
    bits >>= 4;
    index[6] = bits & 0xf;
    bits >>= 4;
    index[5] = bits & 0xf;
    p = Tts_ReadBigEndian(&bits, 2, p);
    index[21] = bits;
    p = Tts_ReadBigEndian(&bits, 2, p);
    index[22] = bits;
    p = Tts_ReadBigEndian(&bits, 2, p);
    index[23] = bits;
    p = Tts_ReadBigEndian(&bits, 2, p);
    index[24] = bits;
    p = Tts_ReadBigEndian(&bits, 2, p);
    index[25] = bits;
    p = Tts_ReadBigEndian(&bits, 2, p);
    index[26] = bits;
    p = Tts_ReadBigEndian(&bits, 2, p);
    index[27] = bits;
    p = Tts_ReadBigEndian(&bits, 2, p);
    index[28] = bits;
    p = Tts_ReadBigEndian(&bits, 2, p);
    index[16] = bits & 0xf;
    bits >>= 4;
    index[15] = bits & 0xf;
    bits >>= 4;
    index[14] = bits & 0xf;
    bits >>= 4;
    index[13] = bits & 0xf;
    p = Tts_ReadBigEndian(&bits, 2, p);
    index[20] = bits & 0xf;
    bits >>= 4;
    index[19] = bits & 0xf;
    bits >>= 4;
    index[18] = bits & 0xf;
    bits >>= 4;
    index[17] = bits & 0xf;
}
