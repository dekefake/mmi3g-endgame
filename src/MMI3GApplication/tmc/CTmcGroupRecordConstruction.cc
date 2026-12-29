/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CTmcSegmentD1Ev=0x08261ef4 _ZN13CTmcRouteListD1Ev=0x08261f44 _ZTV17CTmcRouteObserver=0x0942f828 _ZN17CTmcRouteObserverC1Ev=0x08263db0 _ZN15CTmcTableLoaderC1Ev=0x08267534 _ZN18CTmcDelayEstimatorC1Ev=0x08268150 _ZN15CTmcTraceStreamC1EPvPcj=0x08269228 _ZTV14CTmcSdtpRecord=0x0992467c _ZN18CTmcSdtpRecordBaseD2Ev=0x082691c8 _ZN14CTmcSdtpRecordD1Ev=0x08269934 _ZN12CTmcRdsQueueC1Ev=0x0826ab90 _ZTV15CTmcGroupRecord=0x09924590 _ZN15CTmcGroupRecordD1Ev=0x0826eea4 */

#pragma interface

class CTmcDelayEstimator {
public:
    CTmcDelayEstimator();
};

class CTmcSdtpRecordBase {
public:
    virtual ~CTmcSdtpRecordBase();
};

class CTmcGroupRecord : public CTmcSdtpRecordBase {
public:
    virtual ~CTmcGroupRecord();
};

class CTmcRdsQueue {
public:
    CTmcRdsQueue();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CTmcRouteList {
public:
    ~CTmcRouteList();
};

class CTmcRouteObserver {
public:
    CTmcRouteObserver();
    virtual ~CTmcRouteObserver();
};

class CTmcSdtpRecord : public CTmcSdtpRecordBase {
public:
    virtual ~CTmcSdtpRecord();
};

class CTmcSegment {
public:
    ~CTmcSegment();
};

class STmcPriorityList {
public:
    int m_0;
};

class CTmcTableLoader {
public:
    CTmcTableLoader();

    int m_0;
    int m_4;
    int m_8;
    STmcPriorityList m_12;
};

class CTmcTraceStream {
public:
    CTmcTraceStream(void *value1, char *value2, unsigned int value3);
    void init(char *value2, unsigned int value3) __asm__("FUN_08269214");

    int m_0[2];
    void *m_8;
};

void initPriorityList(STmcPriorityList *list) __asm__("FUN_08eaa338");

CTmcSegment::~CTmcSegment()
{
}

CTmcRouteList::~CTmcRouteList()
{
}

CTmcRouteObserver::CTmcRouteObserver()
{
}

CTmcTableLoader::CTmcTableLoader()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    initPriorityList(&m_12);
}

CTmcDelayEstimator::CTmcDelayEstimator()
{
}

CTmcTraceStream::CTmcTraceStream(void *value1, char *value2, unsigned int value3)
{
    init(value2, value3);
    m_8 = value1;
}

CTmcSdtpRecord::~CTmcSdtpRecord()
{
}

CTmcRdsQueue::CTmcRdsQueue()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

CTmcGroupRecord::~CTmcGroupRecord()
{
}
