/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */

int internStarRec_PAL_calloc();
int StarRec_PAL_memset();
int internStarRec_PAL_free();
int StarRec_PAL_memmove();

int EncoderWbe11_calloc(int a, int b, int c, int d) __asm__("FUN_080a7d14");

int EncoderWbe11_calloc(int a, int b, int c, int d)
{
    return internStarRec_PAL_calloc(a, b, c, d);
}

int EncoderWbe11_free(int a, int b, int c, int d) __asm__("FUN_080a7d28");

int EncoderWbe11_free(int a, int b, int c, int d)
{
    return internStarRec_PAL_free(a, b, c, d);
}

int EncoderWbe11_memset(int a, int b, int c, int d) __asm__("FUN_080a7d3c");

int EncoderWbe11_memset(int a, int b, int c, int d)
{
    return StarRec_PAL_memset(a, b, c, d);
}

int EncoderWbe11_memmove(int a, int b, int c, int d) __asm__("FUN_080a7d50");

int EncoderWbe11_memmove(int a, int b, int c, int d)
{
    return StarRec_PAL_memmove(a, b, c, d);
}
