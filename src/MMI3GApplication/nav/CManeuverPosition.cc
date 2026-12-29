/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CManeuverPosition {
public:
    int isValid() const __asm__("FUN_0822076c");

private:
    int m_pad0[3];
    int m_valid;
};

int CManeuverPosition::isValid() const
{
    return m_valid;
}
