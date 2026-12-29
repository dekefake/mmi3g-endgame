/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CISPosCar {
    unsigned short getMode() const __asm__("FUN_08ee0cec");
    int m_pad0[1562];
    unsigned short m_6248;
};

unsigned short CISPosCar::getMode() const
{
    return m_6248;
}
