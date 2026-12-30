/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CManeuverRoute {
public:
    CManeuverRoute &operator=(const CManeuverRoute &other) __asm__("FUN_0829dac0");

    char m_0;
};

class CGuidanceData {
public:
    CManeuverRoute &invoke(const CManeuverRoute &other) __asm__("FUN_082a43dc");

private:
    int m_pad[386];
    CManeuverRoute m_target;
};

CManeuverRoute &CGuidanceData::invoke(const CManeuverRoute &other)
{
    return m_target.operator=(other);
}
