/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */

class SData {
public:
    char m_unused0[20];
    short m_20;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void *xacClearTmcReader(SData *reader) __asm__("FUN_08276094");

void *xacClearTmcReader(SData *reader)
{
    void *result = memset(reader, 0, 24);
    reader->m_20 = -1;
    return result;
}
