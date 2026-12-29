/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CEpgAdapterD1Ev=0x08fa765c _ZN12CTuneAdapterD1Ev=0x08fab218 _ZN14CSourceAdapterD1Ev=0x08fa910c _ZN15CChannelAdapterD1Ev=0x08fa9d00 _ZN15CEpgAdapterBaseD2Ev=0x093a4ce0 _ZN15CFixModeAdapterD1Ev=0x08faa2f4 _ZN16CTerminalAdapterD1Ev=0x08fa869c _ZN16CTuneAdapterBaseD2Ev=0x093a5160 _ZN18CMemorylistAdapterD1Ev=0x08fa7218 _ZN18CSourceAdapterBaseD2Ev=0x093a4e00 _ZN18CTVNormAreaAdapterD1Ev=0x08fa97f8 _ZN19CChannelAdapterBaseD2Ev=0x093a4fb0 _ZN19CFixModeAdapterBaseD2Ev=0x093a50d0 _ZN20CTerminalAdapterBaseD2Ev=0x093a4d70 _ZN22CMemorylistAdapterBaseD2Ev=0x093a5040 _ZN22CTVNormAreaAdapterBaseD2Ev=0x093a4e90 _ZTV11CEpgAdapter=0x0994dfc8 _ZTV12CTuneAdapter=0x099501b0 _ZTV14CSourceAdapter=0x0994ed90 _ZTV15CChannelAdapter=0x0994f5e8 _ZTV15CFixModeAdapter=0x0994fa88 _ZTV16CTerminalAdapter=0x0994e700 _ZTV18CMemorylistAdapter=0x0994dd8c _ZTV18CTVNormAreaAdapter=0x0994f1a4 _ZdlPv=0x0807e414 */
#pragma interface

class CMemorylistAdapterBase {
public:
    virtual ~CMemorylistAdapterBase();

    int m_4;
};

class CEpgAdapterBase {
public:
    virtual ~CEpgAdapterBase();

    int m_4;
};

class CTerminalAdapterBase {
public:
    virtual ~CTerminalAdapterBase();

    int m_4;
};

class CSourceAdapterBase {
public:
    virtual ~CSourceAdapterBase();

    int m_4;
};

class CTVNormAreaAdapterBase {
public:
    virtual ~CTVNormAreaAdapterBase();

    int m_4;
};

class CChannelAdapterBase {
public:
    virtual ~CChannelAdapterBase();

    int m_4;
};

class CFixModeAdapterBase {
public:
    virtual ~CFixModeAdapterBase();

    int m_4;
};

class CTuneAdapterBase {
public:
    virtual ~CTuneAdapterBase();

    int m_4;
};

class CMemorylistAdapter : public CMemorylistAdapterBase {
public:
    virtual ~CMemorylistAdapter();

private:
    int m_8;
};

CMemorylistAdapter::~CMemorylistAdapter()
{
    m_8 = 0;
}

class CEpgAdapter : public CEpgAdapterBase {
public:
    virtual ~CEpgAdapter();

private:
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CEpgAdapter::~CEpgAdapter()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

class CTerminalAdapter : public CTerminalAdapterBase {
public:
    virtual ~CTerminalAdapter();

private:
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

CTerminalAdapter::~CTerminalAdapter()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}

class CSourceAdapter : public CSourceAdapterBase {
public:
    virtual ~CSourceAdapter();

private:
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CSourceAdapter::~CSourceAdapter()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

class CTVNormAreaAdapter : public CTVNormAreaAdapterBase {
public:
    virtual ~CTVNormAreaAdapter();

private:
    int m_8;
    int m_12;
    int m_16;
};

CTVNormAreaAdapter::~CTVNormAreaAdapter()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

class CChannelAdapter : public CChannelAdapterBase {
public:
    virtual ~CChannelAdapter();

private:
    int m_8;
    int m_12;
};

CChannelAdapter::~CChannelAdapter()
{
    m_8 = 0;
    m_12 = 0;
}

class CFixModeAdapter : public CFixModeAdapterBase {
public:
    virtual ~CFixModeAdapter();

private:
    int m_8;
};

CFixModeAdapter::~CFixModeAdapter()
{
    m_8 = 0;
}

class CTuneAdapter : public CTuneAdapterBase {
public:
    virtual ~CTuneAdapter();

private:
    int m_8;
    int m_12;
    int m_16;
};

CTuneAdapter::~CTuneAdapter()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}
