/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SMmeState {
    void assign(int b, int c) __asm__("FUN_083f2ce2");
    signed char m_0;
    signed char m_1;
};

struct SMmeState_2 {
    void assign(int b, int c, int d) __asm__("FUN_087b78d4");
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMmeState_3 {
    void assign(int b, int c, int d) __asm__("FUN_087c2cb8");
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
};

void SMmeState::assign(int b, int c)
{
    m_0 = b;
    m_1 = c;
}

void SMmeState_2::assign(int b, int c, int d)
{
    m_4 = b;
    m_8 = c;
    m_12 = d;
}

void SMmeState_3::assign(int b, int c, int d)
{
    m_4 = b;
    m_8 = c;
    m_12 = d;
}
