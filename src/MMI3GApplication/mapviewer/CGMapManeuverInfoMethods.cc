/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapManeuverInfo {
public:
    int number() const __asm__("FUN_080cf574");

private:
    int m_0[5];
    unsigned char m_number;
};

int CGMapManeuverInfo::number() const
{
    return m_number;
}
