/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CNavEventStatistics=0x09a1a728 _ZN16CMostEventClientD2Ev=0x08182f1c _ZN19CNavEventStatisticsD2Ev=0x09374ac8 _ZTV21CSensorDataWriterBase=0x09a1ac10 _ZN25CSensorDataWriterBaseBaseD2Ev=0x0938134c _ZN21CSensorDataWriterBaseD2Ev=0x09375cec _ZTV17CSensorDataWriter=0x09a1ac00 _ZN21CSensorDataWriterBaseC2Ev=0x09375bac _ZN17CSensorDataWriterC1EPci=0x09375d58 _ZTV21CSensorDataReaderBase=0x09a1ac30 _ZN21CSensorDataReaderBaseD2Ev=0x09375d94 _ZTV17CSensorDataReader=0x09a1ac20 _ZN21CSensorDataReaderBaseC2Ev=0x09375c14 _ZN17CSensorDataReaderC1EPKci=0x09375e00 _ZTV11CSensorLine=0x09a1abf4 _ZN15CSensorLineBaseC2Ev=0x09375b24 _ZN11CSensorLineC1Ev=0x09376278 _ZN17CSensorStandstillC1Ev=0x0938183c _ZN17CNavTelegramStoreC1EPcii=0x09387aac _ZN10CPoolBlockC1ERKS_=0x09389740 _ZN8CNavLockD1Ev=0x093897e8 _ZN13CDatabaseKindC1Ev=0x0938bcd4 _ZN16CLimDescriptionsC1Ev=0x0938bff4 _ZN14CFileBlockBaseC2Ev=0x0938e674 _ZN10CFileBlockC1Ev=0x0938e790 _ZN15CDirectoryBlockC1Ev=0x0938e908 _ZN11CStreamDataC1Ev=0x09391208 _ZN14CSensorWaitingC1Ev=0x093925ec _ZN14CSensorWaitingD1Ev=0x09392600 _ZN10CMostTrailD1Ev=0x093a11a0 */

#pragma interface

class CNavMutex;

class CDatabaseKind {
public:
    CDatabaseKind();

    int m_0;
};

class CFileBlockBase {
public:
    CFileBlockBase();

    int m_0[4];
};

class CDirectoryBlock : public CFileBlockBase {
public:
    CDirectoryBlock();

    int m_16;
};

class CFileBlock : public CFileBlockBase {
public:
    CFileBlock();

    int m_16;
};

class CLimDescriptions {
public:
    CLimDescriptions();

    int m_0;
    short m_4;
    short m_6;
    int m_amount;
    int m_12;
    int m_16;
    int m_20;
};

class CMostEventClient {
public:
    virtual ~CMostEventClient();
};

class CMostTrail {
public:
    ~CMostTrail();

    int m_0[2];
    int m_8;
};

class CNavEventStatistics : public CMostEventClient {
public:
    virtual ~CNavEventStatistics();
};

class CNavLock {
public:
    ~CNavLock();
    void release() __asm__("FUN_093897e8");

    CNavMutex *m_0;
};

class CNavMutex {
public:
    int release() __asm__("FUN_08e88ed8");
};

class CNavTelegramStore {
public:
    CNavTelegramStore(char *value1, int value2, int value3);

    char *m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CPoolBlock {
public:
    CPoolBlock(const CPoolBlock &other);

    int m_data;
};

class CSensorDataWriterBaseBase {
public:
    virtual ~CSensorDataWriterBaseBase();
};

class CSensorDataReaderBase : public CSensorDataWriterBaseBase {
public:
    CSensorDataReaderBase();
    virtual ~CSensorDataReaderBase();
};

class CSensorDataReader : public CSensorDataReaderBase {
public:
    CSensorDataReader(const char *text, int value);
    virtual ~CSensorDataReader();
};

class CSensorDataWriterBase : public CSensorDataWriterBaseBase {
public:
    CSensorDataWriterBase();
    virtual ~CSensorDataWriterBase();
};

class CSensorDataWriter : public CSensorDataWriterBase {
public:
    CSensorDataWriter(char *value1, int value2);
    virtual ~CSensorDataWriter();
};

class CSensorLineBase {
public:
    CSensorLineBase();
    virtual ~CSensorLineBase();
};

class CSensorLine : public CSensorLineBase {
public:
    CSensorLine();
    virtual ~CSensorLine();
};

class CSensorStandstill {
public:
    CSensorStandstill();

    int m_0;
};

class CSensorWaiting {
public:
    CSensorWaiting();
    ~CSensorWaiting();
    void init() __asm__("FUN_093925ec");
    void release() __asm__("FUN_09392600");
};

class CStreamData {
public:
    CStreamData();

    int m_0;
    int m_4;
    int m_8;
};

void beginBlocking() __asm__("FUN_08e886d8");
void endBlocking() __asm__("FUN_08e88704");

CNavEventStatistics::~CNavEventStatistics()
{
}

CSensorDataWriterBase::~CSensorDataWriterBase()
{
}

CSensorDataWriter::CSensorDataWriter(char *value1, int value2)
{
}

CSensorDataReaderBase::~CSensorDataReaderBase()
{
}

CSensorDataReader::CSensorDataReader(const char *text, int value)
{
}

CSensorLine::CSensorLine()
{
}

CSensorStandstill::CSensorStandstill()
{
    m_0 = 0;
}

CNavTelegramStore::CNavTelegramStore(char *value1, int value2, int value3)
{
    m_8 = 0;
    m_0 = value1;
    m_4 = value2;
    m_12 = -1;
    m_16 = value3;
}

CPoolBlock::CPoolBlock(const CPoolBlock &other)
{
    m_data = other.m_data;
}

void CNavLock::release()
{
    m_0->release();
}

CDatabaseKind::CDatabaseKind()
{
    m_0 = -1;
}

CLimDescriptions::CLimDescriptions()
{
    m_0 = 12;
    m_4 = 0;
    m_6 = 0;
    m_amount = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

CFileBlock::CFileBlock()
{
    m_16 = 0;
}

CDirectoryBlock::CDirectoryBlock()
{
    m_16 = 0;
}

CStreamData::CStreamData()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

void CSensorWaiting::init()
{
    beginBlocking();
}

void CSensorWaiting::release()
{
    endBlocking();
}

CMostTrail::~CMostTrail()
{
    m_8 = 0;
}
