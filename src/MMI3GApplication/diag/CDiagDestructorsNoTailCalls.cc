/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN12CChannelListD1Ev=0x0808588c _ZN12CRBDiagBlockD2Ev=0x093ac7f4 _ZN12CRBDiagInputD1Ev=0x093a5e34 _ZN12CRBDiagTableD1Ev=0x093ad2a8 _ZN12CRBDiagTimerD1Ev=0x093acfb0 _ZN13CDiagFunctionD2Ev=0x086f5ef8 _ZN13CRBDiagFormatD1Ev=0x093b563c _ZN13CRBDiagSelectD1Ev=0x093af1a4 _ZN16CRBDiagInputBaseD2Ev=0x093a6db8 _ZN17CRBDiagConnectionD1Ev=0x093a6d08 _ZN17CRBDiagRunnerBaseD2Ev=0x093a55f4 _ZN18CDiagTimedFunctionD1Ev=0x086f90e4 _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN19CRBDiagBlockFactoryD1Ev=0x093a57c0 _ZN19CRBDiagBlockFactoryD2Ev=0x093a578c _ZTV12CRBDiagInput=0x09a24930 _ZTV12CRBDiagTable=0x09a254e4 _ZTV12CRBDiagTimer=0x09a25318 _ZTV13CRBDiagFormat=0x09a26750 _ZTV13CRBDiagSelect=0x09a259d8 _ZTV17CRBDiagConnection=0x09a249e4 _ZTV18CDiagTimedFunction=0x095d2fdc _ZTV19CRBDiagBlockFactory=0x09a248f4 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CChannelList;
class CDiagFunction;
class CDiagTimedFunction;
class CDiagTimedFunctionItem;
class CGTmcEventCodeList;
class CRBDiagBlock;
class CRBDiagBlockFactory;
class CRBDiagBlockFactoryItem;
class CRBDiagConnection;
class CRBDiagConnectionItem;
class CRBDiagFormat;
class CRBDiagInput;
class CRBDiagInputBase;
class CRBDiagInputItem;
class CRBDiagRunnerBase;
class CRBDiagSelect;
class CRBDiagTable;
class CRBDiagTimer;
class CRBDiagTimerItem;
class CTmcIdList;

class CDiagFunction {
public:
    virtual ~CDiagFunction();
};

class CDiagTimedFunction : public CDiagFunction {
public:
    virtual ~CDiagTimedFunction();

    int m_4;
    int m_8;
    CDiagTimedFunctionItem *m_12;
};

class CDiagTimedFunctionItem {
public:
    virtual ~CDiagTimedFunctionItem();
};

class CRBDiagRunnerBase {
public:
    virtual ~CRBDiagRunnerBase();
};

class CRBDiagBlockFactory : public CRBDiagRunnerBase {
public:
    virtual ~CRBDiagBlockFactory();

    CRBDiagBlockFactoryItem *m_4;
};

class CRBDiagBlockFactoryItem {
public:
    virtual ~CRBDiagBlockFactoryItem();
};

class CRBDiagInputBase {
public:
    virtual ~CRBDiagInputBase();
};

class CRBDiagInput : public CRBDiagInputBase {
public:
    virtual ~CRBDiagInput();

    int m_4[4];
    CRBDiagInputItem *m_20;
};

class CRBDiagInputItem {
public:
    virtual void vf00();
    virtual void vf04();
};

class CRBDiagConnection : public CRBDiagInputBase {
public:
    virtual ~CRBDiagConnection();

    int m_4[3];
    CRBDiagConnectionItem *m_16;
};

class CRBDiagConnectionItem {
public:
    virtual ~CRBDiagConnectionItem();
};

class CRBDiagBlock {
public:
    virtual ~CRBDiagBlock();
};

class CRBDiagTimer : public CRBDiagBlock {
public:
    virtual ~CRBDiagTimer();

    int m_4[9];
    CRBDiagTimerItem *m_40;
};

class CRBDiagTimerItem {
public:
    virtual ~CRBDiagTimerItem();
};

class CTmcIdList {
public:
    ~CTmcIdList();
};

class CChannelList {
public:
    ~CChannelList();
};

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();
};

class CRBDiagTable : public CRBDiagBlock {
public:
    virtual ~CRBDiagTable();

    int m_4[9];
    int m_40;
    int m_44[3];
    char *m_56;
    int m_60[2];
    CGTmcEventCodeList m_68;
    int m_72[3];
    CChannelList m_84;
    int m_88[3];
    CTmcIdList m_100;
};

class CRBDiagSelect : public CRBDiagBlock {
public:
    virtual ~CRBDiagSelect();

    int m_4[12];
    char *m_52;
};

class CRBDiagFormat : public CRBDiagBlock {
public:
    virtual ~CRBDiagFormat();

    int m_4[11];
    char *m_48;
};

CDiagTimedFunction::~CDiagTimedFunction()
{
    delete m_12;
    m_12 = 0;
    m_4 = 0;
}

CRBDiagBlockFactory::~CRBDiagBlockFactory()
{
    delete m_4;
}

CRBDiagInput::~CRBDiagInput()
{
    if (m_20) {
        m_20->vf04();
        m_20 = 0;
    }
}

CRBDiagConnection::~CRBDiagConnection()
{
    delete m_16;
}

CRBDiagTimer::~CRBDiagTimer()
{
    delete m_40;
}

CRBDiagTable::~CRBDiagTable()
{
    delete[] m_56;
    m_40 = 0;
}

CRBDiagSelect::~CRBDiagSelect()
{
    delete[] m_52;
}

CRBDiagFormat::~CRBDiagFormat()
{
    delete[] m_48;
}
