/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */

class SData {
public:
    char m_unused0[4];
    char m_4[52];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void setCdmDirectory(SData *search, void *iterator) __asm__("FUN_08e9899c");

void setCdmDirectory(SData *search, void *iterator)
{
    memcpy(search->m_4, iterator, 52);
}
