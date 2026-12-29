/* cflags: -gcc=3.4 -Os -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-delayed-branch */

struct SNfConverterFlags {
    char m_pad[4];
    unsigned m_lo : 1;
    unsigned m_isEncoded : 1;
};

int nfGetEncodedData(int *ptr) __asm__("FUN_08b03e80");

void nfDecodeValue1(int *src, int *dst) __asm__("FUN_08b19300");
int nfConvertToPair1(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b193a0");
int nfConvertToPair1(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue1(*src, dst);
    }
    return 1;
}

void nfDecodeValue2(int *src, int *dst) __asm__("FUN_08b19350");
int nfConvertToPair2(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b193fc");
int nfConvertToPair2(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue2(*src, dst);
    }
    return 1;
}

void nfDecodeValue3(int *src, int *dst) __asm__("FUN_08b19760");
int nfConvertToPair3(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b19868");
int nfConvertToPair3(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue3(*src, dst);
    }
    return 1;
}

void nfDecodeValue4(int *src, int *dst) __asm__("FUN_08b19800");
int nfConvertToPair4(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b198c4");
int nfConvertToPair4(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue4(*src, dst);
    }
    return 1;
}

void nfDecodeValue5(int *src, int *dst) __asm__("FUN_08b1c06c");
int nfConvertToPair5(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b1c0bc");
int nfConvertToPair5(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue5(*src, dst);
    }
    return 1;
}

void nfDecodeValue6(int *src, int *dst) __asm__("FUN_08b1c2fc");
int nfConvertToPair6(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b1c39c");
int nfConvertToPair6(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue6(*src, dst);
    }
    return 1;
}

void nfDecodeValue7(int *src, int *dst) __asm__("FUN_08b1c34c");
int nfConvertToPair7(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b1c3f8");
int nfConvertToPair7(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue7(*src, dst);
    }
    return 1;
}

void nfDecodeValue8(int *src, int *dst) __asm__("FUN_08b1c7b4");
int nfConvertToPair8(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b1c804");
int nfConvertToPair8(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue8(*src, dst);
    }
    return 1;
}

void nfDecodeValue9(int *src, int *dst) __asm__("FUN_08b1caa4");
int nfConvertToPair9(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b1caf4");
int nfConvertToPair9(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue9(*src, dst);
    }
    return 1;
}

void nfDecodeValue10(int *src, int *dst) __asm__("FUN_08b1cd18");
int nfConvertToPair10(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b1cd68");
int nfConvertToPair10(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue10(*src, dst);
    }
    return 1;
}

void nfDecodeValue11(int *src, int *dst) __asm__("FUN_08b1d008");
int nfConvertToPair11(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b1d110");
int nfConvertToPair11(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue11(*src, dst);
    }
    return 1;
}

void nfDecodeValue12(int *src, int *dst) __asm__("FUN_08b1d0c0");
int nfConvertToPair12(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b1d16c");
int nfConvertToPair12(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue12(*src, dst);
    }
    return 1;
}

void nfDecodeValue13(int *src, int *dst) __asm__("FUN_08b1d614");
int nfConvertToPair13(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b1d6a8");
int nfConvertToPair13(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue13(*src, dst);
    }
    return 1;
}

void nfDecodeValue14(int *src, int *dst) __asm__("FUN_08b3b6f0");
int nfConvertToPair14(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b3b794");
int nfConvertToPair14(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue14(*src, dst);
    }
    return 1;
}

void nfDecodeValue15(int *src, int *dst) __asm__("FUN_08b3b740");
int nfConvertToPair15(SNfConverterFlags *self, int **src, int *dst) __asm__("FUN_08b3b7f0");
int nfConvertToPair15(SNfConverterFlags *self, int **src, int *dst)
{
    if (self->m_isEncoded) {
        if (!*src)
            return 0;
        dst[0] = nfGetEncodedData(*src) + 16;
        dst[1] = ((int *)**src)[1];
    } else {
        if (!*src)
            return 0;
        nfDecodeValue15(*src, dst);
    }
    return 1;
}

extern char s_nfDefaultObj1[] __asm__("d_0977c7c8");
char *nfResolveObject1(char *base, int len) __asm__("FUN_08b93c50");
void nfWriteObject1(char *obj, int *dst) __asm__("FUN_08b19300");
char *nfConvertFromPair1(SNfConverterFlags *self, char **src, int *dst) __asm__("FUN_08b19488");
char *nfConvertFromPair1(SNfConverterFlags *self, char **src, int *dst)
{
    char *result;
    if (self->m_isEncoded) {
        char *entry = *src;
        result = entry ? nfResolveObject1(*(char **)entry + 16, (*(int **)entry)[1]) : 0;
    } else
        result = *src;
    if (!result)
        result = s_nfDefaultObj1;
    if (dst)
        nfWriteObject1(result, dst);
    return result;
}

extern char s_nfDefaultObj2[] __asm__("d_0977c7bc");
char *nfResolveObject2(char *base, int len) __asm__("FUN_08b93c18");
void nfWriteObject2(char *obj, int *dst) __asm__("FUN_08b19350");
char *nfConvertFromPair2(SNfConverterFlags *self, char **src, int *dst) __asm__("FUN_08b194e4");
char *nfConvertFromPair2(SNfConverterFlags *self, char **src, int *dst)
{
    char *result;
    if (self->m_isEncoded) {
        char *entry = *src;
        result = entry ? nfResolveObject2(*(char **)entry + 16, (*(int **)entry)[1]) : 0;
    } else
        result = *src;
    if (!result)
        result = s_nfDefaultObj2;
    if (dst)
        nfWriteObject2(result, dst);
    return result;
}

extern char s_nfDefaultObj3[] __asm__("d_0977d09c");
char *nfResolveObject3(char *base, int len) __asm__("FUN_08b94160");
void nfWriteObject3(char *obj, int *dst) __asm__("FUN_08b19800");
char *nfConvertFromPair3(SNfConverterFlags *self, char **src, int *dst) __asm__("FUN_08b199bc");
char *nfConvertFromPair3(SNfConverterFlags *self, char **src, int *dst)
{
    char *result;
    if (self->m_isEncoded) {
        char *entry = *src;
        result = entry ? nfResolveObject3(*(char **)entry + 16, (*(int **)entry)[1]) : 0;
    } else
        result = *src;
    if (!result)
        result = s_nfDefaultObj3;
    if (dst)
        nfWriteObject3(result, dst);
    return result;
}

extern char s_nfDefaultObj4[] __asm__("d_0977cbe4");
char *nfResolveObject4(char *base, int len) __asm__("FUN_08b942cc");
void nfWriteObject4(char *obj, int *dst) __asm__("FUN_08b1c06c");
char *nfConvertFromPair4(SNfConverterFlags *self, char **src, int *dst) __asm__("FUN_08b1c148");
char *nfConvertFromPair4(SNfConverterFlags *self, char **src, int *dst)
{
    char *result;
    if (self->m_isEncoded) {
        char *entry = *src;
        result = entry ? nfResolveObject4(*(char **)entry + 16, (*(int **)entry)[1]) : 0;
    } else
        result = *src;
    if (!result)
        result = s_nfDefaultObj4;
    if (dst)
        nfWriteObject4(result, dst);
    return result;
}

extern char s_nfDefaultObj5[] __asm__("d_0977cc00");
char *nfResolveObject5(char *base, int len) __asm__("FUN_08b9433c");
void nfWriteObject5(char *obj, int *dst) __asm__("FUN_08b1c2fc");
char *nfConvertFromPair5(SNfConverterFlags *self, char **src, int *dst) __asm__("FUN_08b1c484");
char *nfConvertFromPair5(SNfConverterFlags *self, char **src, int *dst)
{
    char *result;
    if (self->m_isEncoded) {
        char *entry = *src;
        result = entry ? nfResolveObject5(*(char **)entry + 16, (*(int **)entry)[1]) : 0;
    } else
        result = *src;
    if (!result)
        result = s_nfDefaultObj5;
    if (dst)
        nfWriteObject5(result, dst);
    return result;
}

extern char s_nfDefaultObj6[] __asm__("d_0977cbf0");
char *nfResolveObject6(char *base, int len) __asm__("FUN_08b94304");
void nfWriteObject6(char *obj, int *dst) __asm__("FUN_08b1c34c");
char *nfConvertFromPair6(SNfConverterFlags *self, char **src, int *dst) __asm__("FUN_08b1c4e0");
char *nfConvertFromPair6(SNfConverterFlags *self, char **src, int *dst)
{
    char *result;
    if (self->m_isEncoded) {
        char *entry = *src;
        result = entry ? nfResolveObject6(*(char **)entry + 16, (*(int **)entry)[1]) : 0;
    } else
        result = *src;
    if (!result)
        result = s_nfDefaultObj6;
    if (dst)
        nfWriteObject6(result, dst);
    return result;
}

extern char s_nfDefaultObj7[] __asm__("d_0977cc4c");
char *nfResolveObject7(char *base, int len) __asm__("FUN_08b93eb8");
void nfWriteObject7(char *obj, int *dst) __asm__("FUN_08b1c7b4");
char *nfConvertFromPair7(SNfConverterFlags *self, char **src, int *dst) __asm__("FUN_08b1c910");
char *nfConvertFromPair7(SNfConverterFlags *self, char **src, int *dst)
{
    char *result;
    if (self->m_isEncoded) {
        char *entry = *src;
        result = entry ? nfResolveObject7(*(char **)entry + 16, (*(int **)entry)[1]) : 0;
    } else
        result = *src;
    if (!result)
        result = s_nfDefaultObj7;
    if (dst)
        nfWriteObject7(result, dst);
    return result;
}

extern char s_nfDefaultObj8[] __asm__("d_0977cc34");
char *nfResolveObject8(char *base, int len) __asm__("FUN_08b9448c");
void nfWriteObject8(char *obj, int *dst) __asm__("FUN_08b1caa4");
char *nfConvertFromPair8(SNfConverterFlags *self, char **src, int *dst) __asm__("FUN_08b1cc00");
char *nfConvertFromPair8(SNfConverterFlags *self, char **src, int *dst)
{
    char *result;
    if (self->m_isEncoded) {
        char *entry = *src;
        result = entry ? nfResolveObject8(*(char **)entry + 16, (*(int **)entry)[1]) : 0;
    } else
        result = *src;
    if (!result)
        result = s_nfDefaultObj8;
    if (dst)
        nfWriteObject8(result, dst);
    return result;
}

extern char s_nfDefaultObj9[] __asm__("d_0977cc1c");
char *nfResolveObject9(char *base, int len) __asm__("FUN_08b93cc0");
void nfWriteObject9(char *obj, int *dst) __asm__("FUN_08b1cd18");
char *nfConvertFromPair9(SNfConverterFlags *self, char **src, int *dst) __asm__("FUN_08b1ce74");
char *nfConvertFromPair9(SNfConverterFlags *self, char **src, int *dst)
{
    char *result;
    if (self->m_isEncoded) {
        char *entry = *src;
        result = entry ? nfResolveObject9(*(char **)entry + 16, (*(int **)entry)[1]) : 0;
    } else
        result = *src;
    if (!result)
        result = s_nfDefaultObj9;
    if (dst)
        nfWriteObject9(result, dst);
    return result;
}

extern char s_nfDefaultObj10[] __asm__("d_0977ccc0");
char *nfResolveObject10(char *base, int len) __asm__("FUN_08b9456c");
void nfWriteObject10(char *obj, int *dst) __asm__("FUN_08b1d614");
char *nfConvertFromPair10(SNfConverterFlags *self, char **src, int *dst) __asm__("FUN_08b1d75c");
char *nfConvertFromPair10(SNfConverterFlags *self, char **src, int *dst)
{
    char *result;
    if (self->m_isEncoded) {
        char *entry = *src;
        result = entry ? nfResolveObject10(*(char **)entry + 16, (*(int **)entry)[1]) : 0;
    } else
        result = *src;
    if (!result)
        result = s_nfDefaultObj10;
    if (dst)
        nfWriteObject10(result, dst);
    return result;
}

extern char s_nfDefaultObj11[] __asm__("d_0977d210");
char *nfResolveObject11(char *base, int len) __asm__("FUN_08b943e4");
void nfWriteObject11(char *obj, int *dst) __asm__("FUN_08b3b6f0");
char *nfConvertFromPair11(SNfConverterFlags *self, char **src, int *dst) __asm__("FUN_08b3b87c");
char *nfConvertFromPair11(SNfConverterFlags *self, char **src, int *dst)
{
    char *result;
    if (self->m_isEncoded) {
        char *entry = *src;
        result = entry ? nfResolveObject11(*(char **)entry + 16, (*(int **)entry)[1]) : 0;
    } else
        result = *src;
    if (!result)
        result = s_nfDefaultObj11;
    if (dst)
        nfWriteObject11(result, dst);
    return result;
}

extern char s_nfDefaultObj12[] __asm__("d_0977d204");
char *nfResolveObject12(char *base, int len) __asm__("FUN_08b943ac");
void nfWriteObject12(char *obj, int *dst) __asm__("FUN_08b3b740");
char *nfConvertFromPair12(SNfConverterFlags *self, char **src, int *dst) __asm__("FUN_08b3b8d8");
char *nfConvertFromPair12(SNfConverterFlags *self, char **src, int *dst)
{
    char *result;
    if (self->m_isEncoded) {
        char *entry = *src;
        result = entry ? nfResolveObject12(*(char **)entry + 16, (*(int **)entry)[1]) : 0;
    } else
        result = *src;
    if (!result)
        result = s_nfDefaultObj12;
    if (dst)
        nfWriteObject12(result, dst);
    return result;
}
