/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV14CHBTimerServer=0x093d4624 _ZN12CHBSemaphoreD1Ev=0x0807fc44 _ZN8CHBMutexD1Ev=0x08081b8c _ZdlPv=0x0807e414 _ZN18CHBTimerServerBaseD2Ev=0x08069fd4 _ZN14CHBTimerServerD1Ev=0x0806c8cc _ZTV8CHBEvent=0x093d52c4 _ZN25CRemoteEventBaseFufObjectD2Ev=0x080766f8 _ZN8CHBEventD1Ev=0x0807674c _ZTV18CMemorylistAdapter=0x0994dd8c _ZN22CMemorylistAdapterBaseD2Ev=0x093a5040 _ZN18CMemorylistAdapterD1Ev=0x08fa7218 _ZTV11CEpgAdapter=0x0994dfc8 _ZN15CEpgAdapterBaseD2Ev=0x093a4ce0 _ZN11CEpgAdapterD1Ev=0x08fa765c _ZTV16CTerminalAdapter=0x0994e700 _ZN20CTerminalAdapterBaseD2Ev=0x093a4d70 _ZN16CTerminalAdapterD1Ev=0x08fa869c _ZTV14CSourceAdapter=0x0994ed90 _ZN18CSourceAdapterBaseD2Ev=0x093a4e00 _ZN14CSourceAdapterD1Ev=0x08fa910c _ZTV9E092854d4=0x09a0135c _ZN21CMapPlacedTmcSignBaseD2Ev=0x0929a360 _ZN9E092854d4D1Ev=0x092a322c */
#pragma interface

struct CHBSemaphore {
    ~CHBSemaphore();
    char m_byte;
};

struct CHBMutex {
    ~CHBMutex();
    char m_byte;
};

class CHBTimerServerBase {
public:
    virtual ~CHBTimerServerBase();
};

class CHBTimerServer : public CHBTimerServerBase {
public:
    virtual ~CHBTimerServer();

protected:
    int m_pad0;
    CHBSemaphore m_8;
    char m_pad1[31];
    CHBMutex m_40;
    char m_pad2[7];
    int m_48;
    CHBMutex m_52;
    char m_pad3[7];
    int m_60;
    int m_pad4;
    int m_68;
    int m_pad5[2];
    int m_80;
};

class CRemoteEventBaseFufObject {
public:
    virtual ~CRemoteEventBaseFufObject();
};

class CHBEvent : public CRemoteEventBaseFufObject {
public:
    virtual ~CHBEvent();

protected:
    int m_4;
    int m_8;
    int m_12;
};

class CMemorylistAdapterBase {
public:
    virtual ~CMemorylistAdapterBase();
};

class CMemorylistAdapter : public CMemorylistAdapterBase {
public:
    virtual ~CMemorylistAdapter();

protected:
    int m_pad0;
    int m_8;
};

class CEpgAdapterBase {
public:
    virtual ~CEpgAdapterBase();
};

class CEpgAdapter : public CEpgAdapterBase {
public:
    virtual ~CEpgAdapter();

protected:
    int m_pad0;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

class CTerminalAdapterBase {
public:
    virtual ~CTerminalAdapterBase();
};

class CTerminalAdapter : public CTerminalAdapterBase {
public:
    virtual ~CTerminalAdapter();

protected:
    int m_pad0;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CSourceAdapterBase {
public:
    virtual ~CSourceAdapterBase();
};

class CSourceAdapter : public CSourceAdapterBase {
public:
    virtual ~CSourceAdapter();

protected:
    int m_pad0;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

class CMapPlacedTmcSignBase {
public:
    virtual ~CMapPlacedTmcSignBase();
};

class E092854d4 : public CMapPlacedTmcSignBase {
public:
    virtual ~E092854d4();

protected:
    int m_pad0[2];
    int m_12;
};

CHBTimerServer::~CHBTimerServer()
{
    m_68 = 0;
    m_80 = 0;
    m_48 = 0;
    int t1 = m_60;
    ::operator delete((void *)t1);
}

CHBEvent::~CHBEvent()
{
    m_4 = 0;
    m_12 = 0;
    m_8 = 0;
}

CMemorylistAdapter::~CMemorylistAdapter()
{
    m_8 = 0;
}

CEpgAdapter::~CEpgAdapter()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

CTerminalAdapter::~CTerminalAdapter()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}

CSourceAdapter::~CSourceAdapter()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

E092854d4::~E092854d4()
{
    m_12 = 0;
}
