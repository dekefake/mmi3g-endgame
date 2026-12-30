/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CManeuverJobC1Ev=0x08286e9c _ZN14CManeuverRouteC1Ev=0x08286ec0 _ZN5CTwidC1Ev=0x082866dc */

class CManeuverJob {
public:
    CManeuverJob();

    char m_data0[200];
};

class CTwid {
public:
    CTwid();

    char m_data0[8];
};

class CManeuverRouteMember228 {
public:
    void reset() __asm__("FUN_08286814");

    char m_data0[2];
};

class CManeuverRoute {
public:
    CManeuverRoute();

    int m_0;
    int m_4;
    int m_8;
    CManeuverJob m_12;
    CTwid m_212;
    CTwid m_220;
    CManeuverRouteMember228 m_228;
    short m_230;
    short m_232;
    char m_unused234[2];
    int m_236;
};

class CXacAdviceList {
public:
    int doAddStart() __asm__("FUN_08287624");
    void clear() __asm__("FUN_0828767c");
    int addExits(int, int) __asm__("FUN_082873c0");
    void addSmallUTurn(int isRight, int count) __asm__("FUN_08287bec");

    int m_0;
    char m_unused4[4];
    int m_8;
};

class CXacLanes {
public:
    int count(int, int) __asm__("FUN_08286b80");

    char m_data[4];
};

class SData {
public:
    char m_unused0[12];
    CXacLanes m_12;
};

bool xacGetGridLayer(int, int, int, int) __asm__("FUN_0827faa8");
bool getArea(int value, int value2) __asm__("FUN_0827fe68");
int countLanes(SData *lanes, int value) __asm__("FUN_08286bdc");

bool getArea(int value, int value2)
{
    return xacGetGridLayer(value, value2, 0, 0);
}

int countLanes(SData *lanes, int value)
{
    return lanes->m_12.count(value, 0);
}

CManeuverRoute::CManeuverRoute()
    : m_0(0), m_4(0), m_8(0)
{
    m_228.reset();
    m_230 = 0;
    m_232 = -1;
    m_236 = 0;
}

void CXacAdviceList::clear()
{
    m_0 = m_8;
    doAddStart();
}

void CXacAdviceList::addSmallUTurn(int isRight, int count)
{
    addExits(isRight, 0);
    addExits(isRight, count - 1);
}
