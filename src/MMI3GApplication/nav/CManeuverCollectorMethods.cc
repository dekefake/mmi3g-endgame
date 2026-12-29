/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CManeuverSources {
public:
    unsigned int count() const __asm__("FUN_082a715c");

    int m_0;
};

class CManeuverCollector {
public:
    unsigned int count() __asm__("FUN_082a7170");

private:
    int m_0;
    CManeuverSources m_4;
};

unsigned int CManeuverCollector::count()
{
    return m_4.count();
}
