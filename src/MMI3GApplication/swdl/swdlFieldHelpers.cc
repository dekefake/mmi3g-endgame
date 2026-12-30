/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SSwdlSlot {
    int take() __asm__("FUN_0868819c");
    int m_0;
};

struct SSwdlState {
    void assign() __asm__("FUN_0869276e");
    short m_0;
};

int SSwdlSlot::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}

void SSwdlState::assign()
{
    m_0 = 0;
}
