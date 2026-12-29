/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CManeuverTexts {
public:
    unsigned char get8() const __asm__("FUN_082a417c");

private:
    int m_pad0[2];
    unsigned char m_8;
};

unsigned char CManeuverTexts::get8() const
{
    return m_8;
}
