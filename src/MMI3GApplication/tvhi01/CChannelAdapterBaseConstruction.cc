/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CEpgAdapterBase=0x09a2463c _ZN15CEpgAdapterBaseD2Ev=0x093a4ce0 _ZTV20CTerminalAdapterBase=0x09a24654 _ZN20CTerminalAdapterBaseD2Ev=0x093a4d70 _ZTV18CSourceAdapterBase=0x09a24678 _ZN18CSourceAdapterBaseD2Ev=0x093a4e00 _ZTV22CTVNormAreaAdapterBase=0x09a24698 _ZN22CTVNormAreaAdapterBaseD2Ev=0x093a4e90 _ZTV19CChannelAdapterBase=0x09a246c0 _ZN19CChannelAdapterBaseD2Ev=0x093a4fb0 _ZTV22CMemorylistAdapterBase=0x09a246d0 _ZN22CMemorylistAdapterBaseD2Ev=0x093a5040 _ZTV19CFixModeAdapterBase=0x09a246e8 _ZN19CFixModeAdapterBaseD2Ev=0x093a50d0 _ZTV16CTuneAdapterBase=0x09a246fc _ZN16CTuneAdapterBaseD2Ev=0x093a5160 */

#pragma interface

class CChannelAdapterBase {
public:
    virtual ~CChannelAdapterBase();

    int m_4;
};

class CEpgAdapterBase {
public:
    virtual ~CEpgAdapterBase();

    int m_4;
};

class CFixModeAdapterBase {
public:
    virtual ~CFixModeAdapterBase();

    int m_4;
};

class CMemorylistAdapterBase {
public:
    virtual ~CMemorylistAdapterBase();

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

class CTerminalAdapterBase {
public:
    virtual ~CTerminalAdapterBase();

    int m_4;
};

class CTuneAdapterBase {
public:
    virtual ~CTuneAdapterBase();

    int m_4;
};

CEpgAdapterBase::~CEpgAdapterBase()
{
    m_4 = 0;
}

CTerminalAdapterBase::~CTerminalAdapterBase()
{
    m_4 = 0;
}

CSourceAdapterBase::~CSourceAdapterBase()
{
    m_4 = 0;
}

CTVNormAreaAdapterBase::~CTVNormAreaAdapterBase()
{
    m_4 = 0;
}

CChannelAdapterBase::~CChannelAdapterBase()
{
    m_4 = 0;
}

CMemorylistAdapterBase::~CMemorylistAdapterBase()
{
    m_4 = 0;
}

CFixModeAdapterBase::~CFixModeAdapterBase()
{
    m_4 = 0;
}

CTuneAdapterBase::~CTuneAdapterBase()
{
    m_4 = 0;
}
