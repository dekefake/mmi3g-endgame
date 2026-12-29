/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CManeuverSources {
public:
    int doCount() const __asm__("FUN_082a7148");

private:
    int m_pad0[3593];
    int m_count;
};

int CManeuverSources::doCount() const
{
    return m_count;
}
