/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcStretchList {
public:
    int m_0;
};

class CTmcEvent {
public:
    int areaDistance() const __asm__("FUN_080f44be");
    int areaDirection() const __asm__("FUN_080f44d0");
    int routeId() const __asm__("FUN_080f58fc");
    unsigned short length() const __asm__("FUN_080f590e");
    unsigned short averageSpeed() const __asm__("FUN_080f5922");
    int distance() const __asm__("FUN_080f5936");
    int distanceToEnd() const __asm__("FUN_080f5948");
    int lastExit() const __asm__("FUN_080f595a");
    const CTmcStretchList &stretches() const __asm__("FUN_080f59d8");

private:
    int m_0[16];
    CTmcStretchList m_stretches;
    int m_68[9];
    int m_routeId;
    unsigned short m_length;
    unsigned short m_averageSpeed;
    int m_distance;
    int m_distanceToEnd;
    int m_lastExit;
    int m_124[9];
    int m_areaDistance;
    int m_areaDirection;
};

int CTmcEvent::areaDistance() const
{
    return m_areaDistance;
}

int CTmcEvent::areaDirection() const
{
    return m_areaDirection;
}

int CTmcEvent::routeId() const
{
    return m_routeId;
}

unsigned short CTmcEvent::length() const
{
    return m_length;
}

unsigned short CTmcEvent::averageSpeed() const
{
    return m_averageSpeed;
}

int CTmcEvent::distance() const
{
    return m_distance;
}

int CTmcEvent::distanceToEnd() const
{
    return m_distanceToEnd;
}

int CTmcEvent::lastExit() const
{
    return m_lastExit;
}

const CTmcStretchList &CTmcEvent::stretches() const
{
    return m_stretches;
}
