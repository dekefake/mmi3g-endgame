/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SCarTypedField {
    unsigned char get52() const __asm__("FUN_0885a454");
    int m_pad0[13];
    unsigned char m_52;
};

unsigned char SCarTypedField::get52() const
{
    return m_52;
}
