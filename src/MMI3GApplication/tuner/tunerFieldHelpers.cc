/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct STunerState {
    void assign(int b, int c) __asm__("FUN_0895620e");
    int m_0;
    signed char m_4;
};

struct STunerState_2 {
    void assign(int b, int c) __asm__("FUN_0895766c");
    int m_0;
    signed char m_4;
};

void STunerState::assign(int b, int c)
{
    m_0 = b;
    m_4 = c;
}

void STunerState_2::assign(int b, int c)
{
    m_0 = b;
    m_4 = c;
}
