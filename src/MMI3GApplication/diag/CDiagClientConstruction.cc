/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CRBDiagRunnerBase=0x09a2490c _ZN17CRBDiagRunnerBaseD2Ev=0x093a55f4 _ZN22CRBDiagConnectionsBaseC2Ev=0x093a5f8c _ZN18CRBDiagConnectionsC1Ev=0x093a5fac _ZN11SDiagItem20C1Ev=0x093a63a0 _ZN14CRBDiagOutputsC1Ev=0x093a6418 _ZTV22CDiagComponentListener=0x09a24e8c _ZN22CDiagComponentListenerD2Ev=0x093aa3a0 _ZTV12CRBDiagBlock=0x09a2529c _ZN16CRBDiagBlockBaseD2Ev=0x093ac76c _ZN12CRBDiagBlockD2Ev=0x093ac7f4 _ZTV19CRBDiagExecInfoBase=0x09a25be0 _ZN19CRBDiagExecInfoBaseD2Ev=0x093b0404 _ZTV18CRBDiagMessageInfo=0x09a25cc0 _ZN12CRBDiagBlockC2EPKciS1_=0x093ac814 _ZN15CRBDiagExecInfoC1Ev=0x093b657c _ZN13CDiagTelegramC1Ev=0x08fd61bc _ZN18CRBDiagMessageInfoC1EP19CRBDiagBlockFactoryPKcS3_=0x093b1138 _ZTV11CDiagClient=0x09a25f00 _ZN11CDiagClientD2Ev=0x093b1b30 _ZN11SDiagItem23C1Ev=0x093b420c _ZN14CDiagNotifyMapC1Ev=0x093b43f8 */

#pragma interface

class CRBDiagBlockFactory;

class CDiagClient {
public:
    virtual ~CDiagClient();
};

class CDiagComponentListener {
public:
    virtual ~CDiagComponentListener();
};

class CDiagNotifyMap {
public:
    CDiagNotifyMap();
    void init(int value7) __asm__("FUN_093b43c8");
};

class CDiagTelegram {
public:
    CDiagTelegram();

    int m_0;
};

class CRBDiagBlockBase {
public:
    virtual ~CRBDiagBlockBase();
};

class CRBDiagBlock : public CRBDiagBlockBase {
public:
    CRBDiagBlock(const char *text1, int value, const char *text2);
    virtual ~CRBDiagBlock();

    int m_4[9];
};

class CRBDiagConnectionsBase {
public:
    CRBDiagConnectionsBase();

    int m_0;
};

class CRBDiagConnections : public CRBDiagConnectionsBase {
public:
    CRBDiagConnections();
};

class CRBDiagExecInfo {
public:
    CRBDiagExecInfo();

    int m_0;
};

class CRBDiagExecInfoBase {
public:
    virtual ~CRBDiagExecInfoBase();
};

class CRBDiagMessageInfo : public CRBDiagBlock {
public:
    CRBDiagMessageInfo(CRBDiagBlockFactory *rbDiagBlockFactory, const char *text1, const char *text2);
    virtual ~CRBDiagMessageInfo();

    CRBDiagBlockFactory *m_40;
    CRBDiagExecInfo m_44;
    int m_48[39];
    CDiagTelegram m_204;
};

class CRBDiagOutputs {
public:
    CRBDiagOutputs();
    void init(int value7) __asm__("FUN_093a63e8");
};

class CRBDiagRunnerBase {
public:
    virtual ~CRBDiagRunnerBase();
};

class SDiagItem20 {
public:
    SDiagItem20();

    signed char m_0;
    char m_1[3];
    int m_4;
};

class SDiagItem23 {
public:
    SDiagItem23();

    int m_0;
    signed char m_4;
};

CRBDiagRunnerBase::~CRBDiagRunnerBase()
{
}

CRBDiagConnections::CRBDiagConnections()
{
}

SDiagItem20::SDiagItem20()
{
    m_0 = 0;
    m_4 = 0;
}

CRBDiagOutputs::CRBDiagOutputs()
{
    init(0);
}

CDiagComponentListener::~CDiagComponentListener()
{
}

CRBDiagBlock::~CRBDiagBlock()
{
}

CRBDiagExecInfoBase::~CRBDiagExecInfoBase()
{
}

CRBDiagMessageInfo::CRBDiagMessageInfo(CRBDiagBlockFactory *rbDiagBlockFactory, const char *text1, const char *text2)
    : CRBDiagBlock(text1, 9, text2), m_40(rbDiagBlockFactory)
{
}

CDiagClient::~CDiagClient()
{
}

SDiagItem23::SDiagItem23()
{
    m_0 = 0;
    m_4 = 0;
}

CDiagNotifyMap::CDiagNotifyMap()
{
    init(0);
}
