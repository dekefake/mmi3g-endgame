/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SMoipTypedField {
    unsigned char get24() const __asm__("FUN_08181ec4");
    int m_pad0[6];
    unsigned char m_24;
};

unsigned char SMoipTypedField::get24() const
{
    return m_24;
}
