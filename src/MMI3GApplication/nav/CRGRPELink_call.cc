/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */

void *memset(void *dst, int value, unsigned size);

class CRGRPELink {
public:
    void *call(int value, int value2, int value3) __asm__("FUN_082bbc7c");
};

void *CRGRPELink::call(int value, int value2, int value3)
{
    return memset(this, 0, 12);
}
