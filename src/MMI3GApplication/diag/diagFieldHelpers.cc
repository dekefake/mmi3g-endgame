/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SDiagState {
    void assign(int b, int c) __asm__("FUN_0895419c");
    int m_0;
    int m_4;
    int m_8;
};

struct SDiagState_2 {
    void assign(int b) __asm__("FUN_08954758");
    int m_0;
    int m_4;
};

struct SDiagState_3 {
    void assign(int b) __asm__("FUN_089547b0");
    int m_0;
    int m_4;
};

struct SDiagState_4 {
    void assign(int b) __asm__("FUN_0895523c");
    int m_0;
    int m_4;
};

struct SDiagState_5 {
    void assign(int b, int c) __asm__("FUN_093a6e20");
    int m_0;
    signed char m_4;
};

struct SDiagTypedField {
    unsigned short get140() const __asm__("FUN_093ae948");
    int m_pad0[35];
    unsigned short m_140;
};

struct SDiagTypedField_2 {
    unsigned char get142() const __asm__("FUN_093ae95e");
    char m_pad0[142];
    unsigned char m_142;
};

void SDiagState::assign(int b, int c)
{
    m_0 = b;
    m_4 = c;
    m_8 = 0;
}

void SDiagState_2::assign(int b)
{
    m_0 = 1;
    m_4 = b;
}

void SDiagState_3::assign(int b)
{
    m_0 = 1;
    m_4 = b;
}

void SDiagState_4::assign(int b)
{
    m_0 = 1;
    m_4 = b;
}

void SDiagState_5::assign(int b, int c)
{
    m_0 = b;
    m_4 = c;
}

unsigned short SDiagTypedField::get140() const
{
    return m_140;
}

unsigned char SDiagTypedField_2::get142() const
{
    return m_142;
}
