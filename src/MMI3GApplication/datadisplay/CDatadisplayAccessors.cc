/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CManeuverDisplay;
class CManeuverDisplayItem;

class CManeuverDisplay {
public:
    int flag() __asm__("FUN_082be33a");

    CManeuverDisplayItem *m_0;
};

class CManeuverDisplayItem {
public:
    int m_0[5];
    unsigned m_20;
};

int CManeuverDisplay::flag()
{
    return (m_0->m_20 >> 14) & 1;
}
