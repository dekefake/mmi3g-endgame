/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */

struct SHydraNofpState {
    void assign() __asm__("FUN_08c873cc");
    int m_0;
};

struct SHydraNofpTypedField {
    unsigned short get888() const __asm__("FUN_08c9c708");
    int m_pad0[222];
    unsigned short m_888;
};

void SHydraNofpState::assign()
{
    m_0 = 33554432;
}

unsigned short SHydraNofpTypedField::get888() const
{
    return m_888;
}
