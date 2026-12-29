/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SLwtState {
    void assign() __asm__("FUN_0820ec24");
    short m_0;
};

struct SLwtState_2 {
    void assign(int b, int c) __asm__("FUN_08e9d26c");
    short m_0;
    char m_pad0[2];
    int m_4;
};

struct SLwtTypedField {
    unsigned short get1280() const __asm__("FUN_08f06938");
    int m_pad0[320];
    unsigned short m_1280;
};

struct SLwtTypedField_2 {
    unsigned short get1596() const __asm__("FUN_08f0694e");
    int m_pad0[399];
    unsigned short m_1596;
};

struct SLwtState_3 {
    void assign(int b, int c) __asm__("FUN_08f071aa");
    int m_pad0;
    int m_4;
    int m_8;
};

struct SLwtState_4 {
    void assign() __asm__("FUN_08f071bc");
    int m_pad0;
    int m_4;
    int m_8;
};

struct SLwtState_5 {
    void assign(int b) __asm__("FUN_08f0ec1e");
    int m_0;
};

struct SLwtState_6 {
    void assign() __asm__("FUN_08f12cd4");
    int m_0;
};

struct SLwtState_7 {
    void assign(int b) __asm__("FUN_08f1c19a");
    int m_0;
    int m_4;
    int m_8;
    short m_12;
};

struct SLwtState_8 {
    void assign(int b) __asm__("FUN_08f1e5ec");
    short m_0;
    short m_2;
};

void SLwtState::assign()
{
    m_0 = 0;
}

void SLwtState_2::assign(int b, int c)
{
    m_0 = c;
    m_4 = b;
}

unsigned short SLwtTypedField::get1280() const
{
    return m_1280;
}

unsigned short SLwtTypedField_2::get1596() const
{
    return m_1596;
}

void SLwtState_3::assign(int b, int c)
{
    m_8 = b;
    m_4 = c;
}

void SLwtState_4::assign()
{
    m_8 = 0;
    m_4 = 0;
}

void SLwtState_5::assign(int b)
{
    m_0 = b;
}

void SLwtState_6::assign()
{
    m_0 = 0;
}

void SLwtState_7::assign(int b)
{
    m_0 = 0;
    m_4 = b;
    m_8 = 0;
    m_12 = 0;
}

void SLwtState_8::assign(int b)
{
    m_0 = b;
    m_2 = 0;
}
