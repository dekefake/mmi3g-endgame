/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SProfilemanagerState {
    void assign(int b, int c) __asm__("FUN_0889d2f0");
    int m_pad0[4];
    int m_16;
    int m_20;
};

struct SProfilemanagerSlot {
    int take() __asm__("FUN_08f5af00");
    int m_0;
};

void SProfilemanagerState::assign(int b, int c)
{
    m_16 = b;
    m_20 = c;
}

int SProfilemanagerSlot::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}
