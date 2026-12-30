/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */

class CMapResourceNames {
public:
    void *set(int names) __asm__("FUN_08d06728");

    char m_unused0[80];
    int m_80;
    int m_84;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void *CMapResourceNames::set(int names)
{
    void *result = memset(&m_80, 0, 32);
    m_84 = names;
    m_80 = 9;
    return result;
}
