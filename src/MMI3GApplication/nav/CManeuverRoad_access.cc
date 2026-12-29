/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CManeuverRoad {
public:
    int getFrom() __asm__("FUN_082273dc");
    int getName() const __asm__("FUN_082273ec");

private:
    int m_from;
    int m_pad4[2];
    int m_name;
};

int CManeuverRoad::getFrom()
{
    return m_from;
}

int CManeuverRoad::getName() const
{
    return m_name;
}
