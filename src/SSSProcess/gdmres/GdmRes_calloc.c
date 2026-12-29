/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
void *StarRec_PAL_memset(void *dst, int value, unsigned int size);
void internStarRec_PAL_free(void *p);
void *StarRec_PAL_memmove(void *dst, const void *src, unsigned int size);

void *GdmRes_calloc(unsigned int count, unsigned int size) __asm__("FUN_080a7d14");

void *GdmRes_calloc(unsigned int count, unsigned int size)
{
    return internStarRec_PAL_calloc(count, size);
}

void GdmRes_free(void *p) __asm__("FUN_080a7d28");

void GdmRes_free(void *p)
{
    internStarRec_PAL_free(p);
}

void *GdmRes_memset(void *dst, int value, unsigned int size) __asm__("FUN_080a7d3c");

void *GdmRes_memset(void *dst, int value, unsigned int size)
{
    return StarRec_PAL_memset(dst, value, size);
}

void *GdmRes_CopyBytes(void *dst, const void *src, unsigned int size) __asm__("FUN_080a7d50");

void *GdmRes_CopyBytes(void *dst, const void *src, unsigned int size)
{
    return StarRec_PAL_memmove(dst, src, size);
}
