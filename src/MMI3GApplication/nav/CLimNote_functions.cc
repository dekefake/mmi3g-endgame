/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */

class SData {
public:
    char m_unused0[16];
    int m_16;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void *clearSearch(SData *search) __asm__("FUN_08f06468");

void *clearSearch(SData *search)
{
    void *result = memset(search, 0, 5264);
    search->m_16 = -1;
    return result;
}
