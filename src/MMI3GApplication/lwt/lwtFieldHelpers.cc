/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SLwtState {
    void assign() __asm__("FUN_0820ec24");
    short m_0;
};

struct SLwtTypedField {
    unsigned short get1280() const __asm__("FUN_08f06938");
    int m_pad0[320];
    unsigned short m_1280;
};

struct SLwtState_6 {
    void assign() __asm__("FUN_08f12cd4");
    int m_0;
};

void SLwtState::assign()
{
    m_0 = 0;
}

unsigned short SLwtTypedField::get1280() const
{
    return m_1280;
}

void SLwtState_6::assign()
{
    m_0 = 0;
}
