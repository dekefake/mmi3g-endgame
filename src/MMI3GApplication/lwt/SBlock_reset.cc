/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memset=0x0804b7cc */
extern "C" void *memset(void *to, int value, unsigned size);

struct SBlock {
    void reset() __asm__("FUN_08f0dc28");

    int m_0[320];
    short m_1280;
    short m_1282[157];
    short m_1596;
};

void SBlock::reset()
{
    m_1280 = 0;
    m_1596 = 0;
    memset(m_1282, -1, sizeof m_1282);
}
