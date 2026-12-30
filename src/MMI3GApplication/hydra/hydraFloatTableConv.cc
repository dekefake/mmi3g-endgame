/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fomit-frame-pointer */

int floatToSignedInt(float v) __asm__("FUN_0804bc10");
int floatToUnsignedInt(float v) __asm__("FUN_0804b3a4");
int doubleToSignedInt(double v) __asm__("FUN_0804be40");
int doubleToUnsignedInt(double v) __asm__("FUN_0804bf90");

int readFloatFieldSigned(const char *base, int offset) __asm__("FUN_09248904");
int readFloatFieldSigned(const char *base, int offset)
{
    return floatToSignedInt(*(const float *)(base + offset));
}
int readFloatFieldUnsigned(const char *base, int offset) __asm__("FUN_0925548c");
int readFloatFieldUnsigned(const char *base, int offset)
{
    return floatToUnsignedInt(*(const float *)(base + offset));
}
int readIndexedByteFloatSigned(const unsigned char *indices, int i, const float *table) __asm__("FUN_092489d8");
int readIndexedByteFloatSigned(const unsigned char *indices, int i, const float *table)
{
    return floatToSignedInt(table[indices[i]]);
}
int readIndexedByteFloatUnsigned(const unsigned char *indices, int i, const float *table) __asm__("FUN_09255560");
int readIndexedByteFloatUnsigned(const unsigned char *indices, int i, const float *table)
{
    return floatToUnsignedInt(table[indices[i]]);
}
int readIndexedShortFloatSigned(const char *base, int offset, const float *table) __asm__("FUN_09248ab8");
int readIndexedShortFloatSigned(const char *base, int offset, const float *table)
{
    return floatToSignedInt(table[*(const unsigned short *)(base + offset)]);
}
int readIndexedShortFloatUnsigned(const char *base, int offset, const float *table) __asm__("FUN_09255640");
int readIndexedShortFloatUnsigned(const char *base, int offset, const float *table)
{
    return floatToUnsignedInt(table[*(const unsigned short *)(base + offset)]);
}
int readDoubleFieldSigned(const char *base, int offset) __asm__("FUN_0924891c");
int readDoubleFieldSigned(const char *base, int offset)
{
    return doubleToSignedInt(*(const double *)(base + offset));
}
int readDoubleFieldUnsigned(const char *base, int offset) __asm__("FUN_092554a4");
int readDoubleFieldUnsigned(const char *base, int offset)
{
    return doubleToUnsignedInt(*(const double *)(base + offset));
}
int readIndexedByteDoubleSigned(const unsigned char *indices, int i, const double *table) __asm__("FUN_092489f4");
int readIndexedByteDoubleSigned(const unsigned char *indices, int i, const double *table)
{
    return doubleToSignedInt(table[indices[i]]);
}
int readIndexedByteDoubleUnsigned(const unsigned char *indices, int i, const double *table) __asm__("FUN_0925557c");
int readIndexedByteDoubleUnsigned(const unsigned char *indices, int i, const double *table)
{
    return doubleToUnsignedInt(table[indices[i]]);
}
int readIndexedShortDoubleSigned(const char *base, int offset, const double *table) __asm__("FUN_09248ad4");
int readIndexedShortDoubleSigned(const char *base, int offset, const double *table)
{
    return doubleToSignedInt(table[*(const unsigned short *)(base + offset)]);
}
int readIndexedShortDoubleUnsigned(const char *base, int offset, const double *table) __asm__("FUN_0925565c");
int readIndexedShortDoubleUnsigned(const char *base, int offset, const double *table)
{
    return doubleToUnsignedInt(table[*(const unsigned short *)(base + offset)]);
}
