/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV18CTVNormAreaAdapter=0x0994f1a4 _ZN22CTVNormAreaAdapterBaseD2Ev=0x093a4e90 _ZN18CTVNormAreaAdapterD1Ev=0x08fa97f8 _ZTV15CChannelAdapter=0x0994f5e8 _ZN19CChannelAdapterBaseD2Ev=0x093a4fb0 _ZN15CChannelAdapterD1Ev=0x08fa9d00 _ZTV15CFixModeAdapter=0x0994fa88 _ZN19CFixModeAdapterBaseD2Ev=0x093a50d0 _ZN15CFixModeAdapterD1Ev=0x08faa2f4 _ZTV12CTuneAdapter=0x099501b0 _ZN16CTuneAdapterBaseD2Ev=0x093a5160 _ZN12CTuneAdapterD1Ev=0x08fab218 */
#pragma interface

class CTVNormAreaAdapterBase {
public:
    virtual ~CTVNormAreaAdapterBase();
};

class CTVNormAreaAdapter : public CTVNormAreaAdapterBase {
public:
    virtual ~CTVNormAreaAdapter();

protected:
    int m_pad0;
    int m_8;
    int m_12;
    int m_16;
};

class CChannelAdapterBase {
public:
    virtual ~CChannelAdapterBase();
};

class CChannelAdapter : public CChannelAdapterBase {
public:
    virtual ~CChannelAdapter();

protected:
    int m_pad0;
    int m_8;
    int m_12;
};

class CFixModeAdapterBase {
public:
    virtual ~CFixModeAdapterBase();
};

class CFixModeAdapter : public CFixModeAdapterBase {
public:
    virtual ~CFixModeAdapter();

protected:
    int m_pad0;
    int m_8;
};

class CTuneAdapterBase {
public:
    virtual ~CTuneAdapterBase();
};

class CTuneAdapter : public CTuneAdapterBase {
public:
    virtual ~CTuneAdapter();

protected:
    int m_pad0;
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

CChannelAdapter::~CChannelAdapter()
{
    m_8 = 0;
    m_12 = 0;
}

CFixModeAdapter::~CFixModeAdapter()
{
    m_8 = 0;
}

CTuneAdapter::~CTuneAdapter()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}
