/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC1EPKv=0x08078b38 _ZN10CDiagBaseAC2Eii=0x093a7d54 _ZN8CHBEventC2Ev=0x08075b40 _ZN10SDiagEntryC1Ei=0x08955220 _ZTV11CDiagObject=0x09594934 _ZN11CDiagObjectC1ERKS_=0x08050504 _ZTV20CDiagParameterObject=0x0996fc24 _ZN20CDiagParameterObjectC1Eiii=0x08fdacc4 _ZTV14CTVHI01Adapter=0x09a2462c _ZN14CTVHI01AdapterC1EP19CTVHI01AdapterOwner=0x093a4c2c _ZTV15CEpgAdapterBase=0x09a2463c _ZN15CEpgAdapterBaseC1EP20CEpgAdapterBaseOwner=0x093a4cbc _ZTV20CTerminalAdapterBase=0x09a24654 _ZN20CTerminalAdapterBaseC1EP25CTerminalAdapterBaseOwner=0x093a4d4c _ZTV18CSourceAdapterBase=0x09a24678 _ZN18CSourceAdapterBaseC1EP23CSourceAdapterBaseOwner=0x093a4ddc _ZTV22CTVNormAreaAdapterBase=0x09a24698 _ZN22CTVNormAreaAdapterBaseC1EP27CTVNormAreaAdapterBaseOwner=0x093a4e6c _ZTV19CChannelAdapterBase=0x09a246c0 _ZN19CChannelAdapterBaseC1EP24CChannelAdapterBaseOwner=0x093a4f8c _ZTV22CMemorylistAdapterBase=0x09a246d0 _ZN22CMemorylistAdapterBaseC1EP27CMemorylistAdapterBaseOwner=0x093a501c _ZTV19CFixModeAdapterBase=0x09a246e8 _ZN19CFixModeAdapterBaseC1EP24CFixModeAdapterBaseOwner=0x093a50ac _ZTV16CTuneAdapterBase=0x09a246fc _ZN16CTuneAdapterBaseC1EP21CTuneAdapterBaseOwner=0x093a513c _ZTV41CMUSparePartNumberFileReaderInternalEvent=0x096e7040 _ZN41CMUSparePartNumberFileReaderInternalEventC1Ei=0x08955428 */
#pragma interface

class CHBString {
public:
    CHBString(const void *other);
    char *m_data;
};

class CDiagBaseA {
public:
    CDiagBaseA(int a0, int a1);
    virtual ~CDiagBaseA();
};

class CTVHI01AdapterOwner {
public:
    void registerAdapter(void *adapter) __asm__("FUN_093a4c18");
};

class CEpgAdapterBaseOwner {
public:
    void registerAdapter(void *adapter) __asm__("FUN_093a4ca8");
};

class CTerminalAdapterBaseOwner {
public:
    void registerAdapter(void *adapter) __asm__("FUN_093a4d38");
};

class CSourceAdapterBaseOwner {
public:
    void registerAdapter(void *adapter) __asm__("FUN_093a4dc8");
};

class CTVNormAreaAdapterBaseOwner {
public:
    void registerAdapter(void *adapter) __asm__("FUN_093a4e58");
};

class CChannelAdapterBaseOwner {
public:
    void registerAdapter(void *adapter) __asm__("FUN_093a4f78");
};

class CMemorylistAdapterBaseOwner {
public:
    void registerAdapter(void *adapter) __asm__("FUN_093a5008");
};

class CFixModeAdapterBaseOwner {
public:
    void registerAdapter(void *adapter) __asm__("FUN_093a5098");
};

class CTuneAdapterBaseOwner {
public:
    void registerAdapter(void *adapter) __asm__("FUN_093a5128");
};

class CHBEvent {
public:
    CHBEvent();
    virtual ~CHBEvent();
};

class SDiagEntry {
public:
    SDiagEntry(int a0);
    char m_0;
};

class CDiagObject {
public:
    CDiagObject(const CDiagObject &other);
    virtual ~CDiagObject();
    CHBString m_4;
};

class CDiagParameterObject : public CDiagBaseA {
public:
    CDiagParameterObject(int b, int c, int d);
    virtual ~CDiagParameterObject();
    char m_pad4[20];
    int m_24;
    int m_28;
};

class CTVHI01Adapter {
public:
    CTVHI01Adapter(CTVHI01AdapterOwner *b);
    virtual ~CTVHI01Adapter();
    CTVHI01AdapterOwner * m_owner;
};

class CEpgAdapterBase {
public:
    CEpgAdapterBase(CEpgAdapterBaseOwner *b);
    virtual ~CEpgAdapterBase();
    CEpgAdapterBaseOwner * m_owner;
};

class CTerminalAdapterBase {
public:
    CTerminalAdapterBase(CTerminalAdapterBaseOwner *b);
    virtual ~CTerminalAdapterBase();
    CTerminalAdapterBaseOwner * m_owner;
};

class CSourceAdapterBase {
public:
    CSourceAdapterBase(CSourceAdapterBaseOwner *b);
    virtual ~CSourceAdapterBase();
    CSourceAdapterBaseOwner * m_owner;
};

class CTVNormAreaAdapterBase {
public:
    CTVNormAreaAdapterBase(CTVNormAreaAdapterBaseOwner *b);
    virtual ~CTVNormAreaAdapterBase();
    CTVNormAreaAdapterBaseOwner * m_owner;
};

class CChannelAdapterBase {
public:
    CChannelAdapterBase(CChannelAdapterBaseOwner *b);
    virtual ~CChannelAdapterBase();
    CChannelAdapterBaseOwner * m_owner;
};

class CMemorylistAdapterBase {
public:
    CMemorylistAdapterBase(CMemorylistAdapterBaseOwner *b);
    virtual ~CMemorylistAdapterBase();
    CMemorylistAdapterBaseOwner * m_owner;
};

class CFixModeAdapterBase {
public:
    CFixModeAdapterBase(CFixModeAdapterBaseOwner *b);
    virtual ~CFixModeAdapterBase();
    CFixModeAdapterBaseOwner * m_owner;
};

class CTuneAdapterBase {
public:
    CTuneAdapterBase(CTuneAdapterBaseOwner *b);
    virtual ~CTuneAdapterBase();
    CTuneAdapterBaseOwner * m_owner;
};

class CMUSparePartNumberFileReaderInternalEvent : public CHBEvent {
public:
    CMUSparePartNumberFileReaderInternalEvent(int b);
    virtual ~CMUSparePartNumberFileReaderInternalEvent();
    char m_pad4[16];
    SDiagEntry m_20;
};

CDiagObject::CDiagObject(const CDiagObject &other)
    : m_4(&other.m_4)
{
}

CDiagParameterObject::CDiagParameterObject(int b, int c, int d)
    : CDiagBaseA(b, d)
{
    m_24 = c;
    m_28 = 0;
}

CTVHI01Adapter::CTVHI01Adapter(CTVHI01AdapterOwner *b)
{
    m_owner = b;
    b->registerAdapter(this);
}

CEpgAdapterBase::CEpgAdapterBase(CEpgAdapterBaseOwner *b)
{
    m_owner = b;
    b->registerAdapter(this);
}

CTerminalAdapterBase::CTerminalAdapterBase(CTerminalAdapterBaseOwner *b)
{
    m_owner = b;
    b->registerAdapter(this);
}

CSourceAdapterBase::CSourceAdapterBase(CSourceAdapterBaseOwner *b)
{
    m_owner = b;
    b->registerAdapter(this);
}

CTVNormAreaAdapterBase::CTVNormAreaAdapterBase(CTVNormAreaAdapterBaseOwner *b)
{
    m_owner = b;
    b->registerAdapter(this);
}

CChannelAdapterBase::CChannelAdapterBase(CChannelAdapterBaseOwner *b)
{
    m_owner = b;
    b->registerAdapter(this);
}

CMemorylistAdapterBase::CMemorylistAdapterBase(CMemorylistAdapterBaseOwner *b)
{
    m_owner = b;
    b->registerAdapter(this);
}

CFixModeAdapterBase::CFixModeAdapterBase(CFixModeAdapterBaseOwner *b)
{
    m_owner = b;
    b->registerAdapter(this);
}

CTuneAdapterBase::CTuneAdapterBase(CTuneAdapterBaseOwner *b)
{
    m_owner = b;
    b->registerAdapter(this);
}

CMUSparePartNumberFileReaderInternalEvent::CMUSparePartNumberFileReaderInternalEvent(int b)
    : m_20(b)
{
}
