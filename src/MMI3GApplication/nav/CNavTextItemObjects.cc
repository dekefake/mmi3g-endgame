/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14TCdmFileHandle=0x09878808 _ZN14TCdmFileHandleD1Ev=0x08e8edd0 _ZTV17CCdmAttachJobBase=0x09879cf8 _ZN17CCdmAttachJobBaseC2Ev=0x08e910ac _ZTV19CSotLogTelegramData=0x0987b4f8 _ZN19CSotLogTelegramDataD1Ev=0x08e94d08 _ZN11CMostBufferC2EPcj=0x08e9cbc0 _ZN14CMessageWriterC1EPcj=0x08e9ce18 _ZTV21CNavParameterViewBase=0x0987eec4 _ZN21CNavParameterViewBaseC2Ev=0x08e9e0d0 _ZTV27CLocationDescriptorListData=0x0987eee4 _ZN12CNavTextListD2Ev=0x08e9e1e4 _ZN27CLocationDescriptorListDataD1Ev=0x08e9e228 _ZTV17CSignPostTextBase=0x0987eed4 _ZN17CSignPostTextBaseD2Ev=0x08e9e274 _ZTV12CLimListBase=0x0941b51c _ZN12CLimListBaseC2Ev=0x08ea0df0 _ZTV23CNavMessageHandlersBase=0x09897630 _ZN27CNavMessageHandlersBaseBaseC2Ev=0x08ec1c58 _ZN23CNavMessageHandlersBaseC2Ev=0x08ec1ca8 _ZTV12CPosDatabase=0x0991763c _ZN11CSensorSinkC2Ev=0x08ef0ce0 _ZN12CPosDatabaseC1Ev=0x08ee28b4 _ZN15CISPosDemoRouteC1Ev=0x08ee7294 _ZTV24CISPosFrcPossibilityBase=0x09917f64 _ZN24CISPosFrcPossibilityBaseC2Ev=0x08eeb49c */

#pragma interface

class CCdmAttachJobBase {
public:
    CCdmAttachJobBase();
    virtual ~CCdmAttachJobBase();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CISPosDemoRouteData {
public:
    int m_0;
};

class CISPosDemoRoute {
public:
    CISPosDemoRoute();
    void reset() __asm__("FUN_08ee7268");

    int m_0;
    CISPosDemoRouteData m_4;
    int m_8[15];
    int m_68;
    int m_72;
    int m_76;
};

class CISPosFrcPossibilityBase {
public:
    CISPosFrcPossibilityBase();
    virtual ~CISPosFrcPossibilityBase();

    int m_4;
    int m_8;
};

class CLimListBaseData {
public:
    void init(int value7) __asm__("FUN_08ea0d80");

    int m_0;
};

class CLimListBase {
public:
    CLimListBase();
    virtual ~CLimListBase();

    CLimListBaseData m_4;
};

class CNavTextList {
public:
    virtual ~CNavTextList();
};

class CLocationDescriptorListData : public CNavTextList {
public:
    virtual ~CLocationDescriptorListData();
};

class CMostBuffer {
public:
    CMostBuffer(char *value1, unsigned int value2);

    int m_0[2];
};

class CMessageWriter : public CMostBuffer {
public:
    CMessageWriter(char *value1, unsigned int value2);
    void init() __asm__("FUN_08e9cdd8");

    int m_8;
};

class CNavMessageHandlersBaseBase {
public:
    CNavMessageHandlersBaseBase();
    virtual ~CNavMessageHandlersBaseBase();

    int m_4[2];
};

class CNavMessageHandlersBase : public CNavMessageHandlersBaseBase {
public:
    CNavMessageHandlersBase();
    virtual ~CNavMessageHandlersBase();

    int m_12;
};

class CNavParameterViewBase {
public:
    CNavParameterViewBase();
    virtual ~CNavParameterViewBase();

    int m_4;
    int m_8;
};

class CSensorSink {
public:
    CSensorSink();
    virtual ~CSensorSink();

    int m_4[19];
};

class CPosDatabase : public CSensorSink {
public:
    CPosDatabase();
    virtual ~CPosDatabase();
    void init() __asm__("FUN_08ee2890");

    int m_80;
    int m_84;
    int m_88;
    int m_92;
    int m_96;
};

class CSignPostTextBase {
public:
    virtual ~CSignPostTextBase();

    int m_4[2];
    CLocationDescriptorListData m_12;
};

class CSotLogTelegramData {
public:
    virtual ~CSotLogTelegramData();
};

class TCdmFileHandle {
public:
    virtual ~TCdmFileHandle();
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

TCdmFileHandle::~TCdmFileHandle()
{
}

CCdmAttachJobBase::CCdmAttachJobBase()
{
    m_4 = -1;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}

CSotLogTelegramData::~CSotLogTelegramData()
{
}

CMessageWriter::CMessageWriter(char *value1, unsigned int value2)
    : CMostBuffer(value1, value2)
{
    m_8 = 0;
    init();
}

CNavParameterViewBase::CNavParameterViewBase()
{
    m_4 = 0;
    m_8 = 0;
}

CLocationDescriptorListData::~CLocationDescriptorListData()
{
}

CSignPostTextBase::~CSignPostTextBase()
{
}

CLimListBase::CLimListBase()
{
    m_4.init(32);
}

CNavMessageHandlersBase::CNavMessageHandlersBase()
{
    m_12 = 0;
}

CPosDatabase::CPosDatabase()
{
    m_80 = 0;
    m_84 = 0;
    m_88 = 0;
    m_92 = 0;
    m_96 = 0;
    init();
}

CISPosDemoRoute::CISPosDemoRoute()
{
    m_0 = 0;
    hbMemset(&m_4, 0, 64);
    m_68 = 0;
    m_72 = 0;
    m_76 = 0;
    reset();
}

CISPosFrcPossibilityBase::CISPosFrcPossibilityBase()
{
    m_4 = 0;
    m_8 = 0;
}
