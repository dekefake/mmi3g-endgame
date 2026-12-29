/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SVcardexchangeState {
    void assign(int b, int c, int d) __asm__("FUN_088aa11c");
    int m_pad0[5];
    int m_20;
    int m_24;
    int m_pad1;
    int m_32;
};

struct SVcardexchangeState_2 {
    void assign(int b, int c) __asm__("FUN_088aa8ec");
    int m_pad0[3];
    int m_12;
    int m_16;
};

struct SVcardexchangeState_3 {
    void assign(int b, int c) __asm__("FUN_088aacdc");
    int m_pad0[3];
    int m_12;
    int m_16;
};

void SVcardexchangeState::assign(int b, int c, int d)
{
    m_20 = b;
    m_24 = c;
    m_32 = d;
}

void SVcardexchangeState_2::assign(int b, int c)
{
    m_12 = b;
    m_16 = c;
}

void SVcardexchangeState_3::assign(int b, int c)
{
    m_12 = b;
    m_16 = c;
}
