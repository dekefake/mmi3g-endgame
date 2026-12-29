/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavModuleDataData;

class CNavModuleData {
public:
    const char *name() __asm__("FUN_08f4badc");

    SNavModuleDataData *m_0;
};

class CSotWayPointTracerData {
public:
    void setMode(int isActive, int spacing) __asm__("FUN_08f372d4");

    int m_0;
    int m_4;
    int m_8;
};

class SNavModuleDataData {
public:
    const char *m_0;
};

class SotTrack {
public:
    void doLoad(const void *state) __asm__("FUN_08f38058");

    const void *m_0;
    int m_4;
};

class SotWayPoint {
public:
    int distance() const __asm__("FUN_08f35b1e");
    void setDirection(int direction) __asm__("FUN_08f458ec");

    int m_0[4];
    short m_direction;
    unsigned short m_distance;
};

int SotWayPoint::distance() const
{
    return m_distance;
}

void CSotWayPointTracerData::setMode(int isActive, int spacing)
{
    m_4 = isActive;
    m_8 = spacing;
}

void SotTrack::doLoad(const void *state)
{
    m_4 = 10;
    m_0 = state;
}

void SotWayPoint::setDirection(int direction)
{
    m_direction = direction;
}

const char *CNavModuleData::name()
{
    return m_0->m_0;
}
