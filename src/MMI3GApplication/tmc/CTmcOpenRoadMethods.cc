/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class STmcOpenRoadData;

class CNavMessageQueue {
public:
    int remaining() __asm__("FUN_081fb74a");
};

class CTmcOpenRoad {
public:
    int hasNext() __asm__("FUN_08261f7c");

    STmcOpenRoadData *m_0;
    int m_4;
    int m_8;
};

class CTmcRouteTable {
public:
    int hasRoom(int count) __asm__("FUN_082668b0");
};

class CTmcSiriusDriver {
public:
    int pending() __asm__("FUN_0826a934");

    int m_0[2];
    CNavMessageQueue *m_8;
};

class CTmcSiriusStore {
public:
    void doClear() __asm__("FUN_0826f024");
    void clear() __asm__("FUN_0826f0bc");

    int m_0;
    int m_4;
};

class CTmcTableIterator {
public:
    void rewind() __asm__("FUN_08258660");

    int m_0;
    int m_4;
};

class STmcOpenRoadData {
public:
    CTmcRouteTable *m_0;
};

void CTmcTableIterator::rewind()
{
    m_0 = 1;
    m_4 = 1;
}

int CTmcOpenRoad::hasNext()
{
    return m_0->m_0->hasRoom(m_8);
}

int CTmcSiriusDriver::pending()
{
    return m_8->remaining();
}

void CTmcSiriusStore::clear()
{
    m_4 = 1;
    m_0 = -18000;
    doClear();
}
