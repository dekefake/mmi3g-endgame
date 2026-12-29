/* cflags: -gcc=2.95 -O2 */
/* asmtree-syms: heapMalloc=0x0805e900 heapFree=0x0805e920 heapRealloc=0x0805e940 __malloc=0x0804a9e8 __free=0x0804ab1c __realloc=0x0804ce1c */

extern void *__malloc(unsigned int size);
extern void __free(void *ptr);
extern void *__realloc(void *ptr, unsigned int size);

void *heapMalloc(unsigned int size)
{
    return __malloc(size);
}

void heapFree(void *ptr)
{
    __free(ptr);
}

void *heapRealloc(void *ptr, unsigned int size)
{
    return __realloc(ptr, size);
}
