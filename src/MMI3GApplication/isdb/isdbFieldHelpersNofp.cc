/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */

struct SIsdbNofpState {
    void assign() __asm__("FUN_08cc742c");
    int m_0;
    short m_4;
};

void SIsdbNofpState::assign()
{
    m_0 = 0;
    m_4 = 0;
}
