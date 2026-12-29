/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CTmcTableQueueC1Ev=0x0825631c _ZN12CTmcCodeListC1Ev=0x08264d9c _ZN17CTmcRoadExpansionC1EP13CTmcRouteList=0x08266cf8 _ZTV16CCdmTraceEndBase=0x0943028c _ZN16CCdmTraceEndBaseD2Ev=0x082691c8 */

#pragma interface

class CTmcRouteList;

class CCdmTraceEndBase {
public:
    virtual ~CCdmTraceEndBase();
};

class CTmcCodeListData {
public:
    int m_0;
};

class CTmcCodeList {
public:
    CTmcCodeList();

    int m_0;
    CTmcCodeListData m_4;
};

class CTmcRoadExpansionData {
public:
    int m_0;
};

class CTmcRoadExpansion {
public:
    CTmcRoadExpansion(CTmcRouteList *tmcRouteList);
    void reset() __asm__("FUN_08266cb4");

    CTmcRouteList *m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    CTmcRoadExpansionData m_24;
};

class CTmcTableQueueData {
public:
    int m_0;
};

class CTmcTableQueue {
public:
    CTmcTableQueue();

    int m_0;
    CTmcTableQueueData m_4;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CTmcTableQueue::CTmcTableQueue()
{
    m_0 = 0;
    hbMemset(&m_4, 0, 256);
}

CTmcCodeList::CTmcCodeList()
{
    m_0 = 0;
    hbMemset(&m_4, 0, 64);
}

CTmcRoadExpansion::CTmcRoadExpansion(CTmcRouteList *tmcRouteList)
{
    m_4 = -1;
    m_12 = 1;
    m_0 = tmcRouteList;
    m_8 = 0;
    m_16 = -2;
    m_20 = 0;
    hbMemset(&m_24, 0, 280);
    reset();
}

CCdmTraceEndBase::~CCdmTraceEndBase()
{
}
