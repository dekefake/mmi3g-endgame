/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGraIZServerDataD1Ev=0x08f32a5c _ZN12CGraIZServerD1Ev=0x08f2eef4 _ZN10CGraIZAreaC1Ev=0x08f31844 _ZN16CGraIZVectorListC1Ejj=0x08f32738 _ZN19CGraIZMessageBufferC2Ev=0x08f3300a _ZN15CGraIZPointListC1Ejjj=0x08f332a0 _ZTV10SotHistory=0x09924a68 _ZN14SotMessageBaseC2Ev=0x08f37284 _ZN15CSotHistoryDataC1Ev=0x08f37114 _ZN12SNavPositionC1Ev=0x08f3e364 _ZN10SotHistoryC1Ev=0x08f3740c _ZN14SotMostCommandC1EP17SotWayPointTracer=0x08f39438 _ZN8SotTimerC1Ev=0x08f3ab7c _ZTV16SotPositionQueue=0x099254d0 _ZN21CSotPositionQueueDataC1Ev=0x08f41f80 _ZN22CSotPositionQueueData2C1Ev=0x08f3ab90 _ZN16SotPositionQueueC1Ev=0x08f3ac38 _ZN20CPositionReliabilityC1EPKi=0x08f3b9be _ZTV11SotPosition=0x09926124 _ZN11SotPositionC2Ev=0x08f3e310 _ZTV7SotTask=0x09926154 _ZN12CSotTaskBaseC2Ev=0x08f3e680 _ZN7SotTaskC2Ev=0x08f3e718 _ZN17SotAcdChunkHeaderC1EPKc=0x08f3e870 _ZN10SotAcdLockD1Ev=0x08f43048 _ZTV10CXacSource=0x09929f5c _ZN14CXacSourceBaseD2Ev=0x08f4abc4 _ZN10CXacSourceD2Ev=0x08f4ac9c */

#pragma interface

class SotWayPointTracer;

class CGraIZArea {
public:
    CGraIZArea();

    int m_0[12];
    short m_48;
    short m_50;
    int m_52;
};

class CGraIZMessageBuffer {
public:
    CGraIZMessageBuffer();

    int m_data;
    int m_4;
    int m_8;
    int m_12;
};

class CGraIZPointList {
public:
    CGraIZPointList(unsigned int value1, unsigned int value2, unsigned int value3);

    int m_0;
    unsigned m_4;
    int m_8;
    unsigned m_12;
    int m_16;
    int m_20;
    unsigned m_24;
    int m_28;
    int m_32;
};

class CGraIZServerData {
public:
    ~CGraIZServerData();

    int m_0;
};

class CGraIZServer {
public:
    ~CGraIZServer();

    int m_0[680];
    CGraIZServerData m_2720;
};

class CGraIZVectorList {
public:
    CGraIZVectorList(unsigned int value1, unsigned int value2);

    int m_0;
    unsigned m_4;
    int m_8;
    unsigned m_12;
    int m_16;
    int m_20;
    short m_24;
};

class CNavMutex {
public:
    int release() __asm__("FUN_08e88ed8");
};

class CPositionReliability {
public:
    CPositionReliability(const int *value);

    const int *m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CSotHistoryData {
public:
    CSotHistoryData();

    int m_0;
};

class CSotPositionQueueData {
public:
    CSotPositionQueueData();

    int m_0;
};

class CSotPositionQueueData2 {
public:
    CSotPositionQueueData2();
    void setEnabled(int isEnabled) __asm__("FUN_08f3abb0");

    int m_0;
};

class CSotTaskBase {
public:
    CSotTaskBase();
    virtual ~CSotTaskBase();

    int m_4[2];
};

class CXacSourceBase {
public:
    virtual ~CXacSourceBase();
};

class CXacSource : public CXacSourceBase {
public:
    virtual ~CXacSource();
};

class SNavPosition {
public:
    SNavPosition();

    int m_0;
};

class SotAcdChunkHeader {
public:
    SotAcdChunkHeader(const char *text);
    void init(const char *text) __asm__("FUN_08f3e848");

    int m_0;
};

class SotAcdLock {
public:
    ~SotAcdLock();
    void release() __asm__("FUN_08f43048");

    CNavMutex *m_0;
};

class SotMessageBase {
public:
    SotMessageBase();
    virtual ~SotMessageBase();

    int m_4;
};

class SotHistory : public SotMessageBase {
public:
    SotHistory();
    virtual ~SotHistory();

    CSotHistoryData m_8;
    int m_12[50];
    SNavPosition m_212;
};

class SotMostCommand {
public:
    SotMostCommand(SotWayPointTracer *sotWayPointTracer);

    SotWayPointTracer *m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class SotPosition {
public:
    SotPosition();
    virtual ~SotPosition();

    int m_4;
    int m_8;
};

class SotPositionQueue : public SotMessageBase {
public:
    SotPositionQueue();
    virtual ~SotPositionQueue();

    CSotPositionQueueData m_8;
    int m_12[3];
    SNavPosition m_24;
    int m_28[20];
    SNavPosition m_108;
    int m_112[20];
    int m_192;
    int m_196;
    CSotPositionQueueData2 m_200;
    int m_204;
    int m_208;
};

class SotTask : public CSotTaskBase {
public:
    SotTask();
    virtual ~SotTask();

    int m_12;
};

class SotTimer {
public:
    SotTimer();

    int m_0;
};

void *hbMemset(CGraIZArea *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CGraIZServer::~CGraIZServer()
{
}

CGraIZArea::CGraIZArea()
{
    m_48 = 0;
    m_52 = 0;
    hbMemset(this, 0, 48);
}

CGraIZVectorList::CGraIZVectorList(unsigned int value1, unsigned int value2)
{
    m_0 = 0;
    m_4 = value1;
    m_8 = 0;
    m_12 = value2;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}

CGraIZMessageBuffer::CGraIZMessageBuffer()
{
    m_data = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CGraIZPointList::CGraIZPointList(unsigned int value1, unsigned int value2, unsigned int value3)
{
    m_0 = 0;
    m_4 = value1;
    m_8 = 0;
    m_12 = value2;
    m_16 = 0;
    m_20 = 0;
    m_24 = value3;
    m_28 = 0;
    m_32 = 0;
}

SotHistory::SotHistory()
{
}

SotMostCommand::SotMostCommand(SotWayPointTracer *sotWayPointTracer)
{
    m_4 = 20;
    m_0 = sotWayPointTracer;
    m_8 = 0;
    m_12 = 0;
    m_16 = -1;
    m_20 = -1;
    m_24 = 0;
}

SotTimer::SotTimer()
{
    m_0 = 0;
}

SotPositionQueue::SotPositionQueue()
    : m_192(0), m_196(1), m_208(0)
{
    m_200.setEnabled(0);
}

CPositionReliability::CPositionReliability(const int *value)
{
    m_0 = value;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = -1;
    m_20 = -1;
    m_24 = 0;
    m_28 = 0;
}

SotPosition::SotPosition()
{
    m_4 = 0;
    m_8 = 0;
}

SotTask::SotTask()
{
    m_12 = 0;
}

SotAcdChunkHeader::SotAcdChunkHeader(const char *text)
{
    m_0 = 0;
    init(text);
}

void SotAcdLock::release()
{
    m_0->release();
}

CXacSource::~CXacSource()
{
}
