/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CEpgAdapterC1EP15CTVHI01StubBaseP18CTVEpgModePropertyP15CTVBytePropertyS5_S5_=0x08fa7620 _ZN14CSourceAdapterC1EP15CTVHI01StubBaseP21CTVSwitchSourceMethodP15CTVBytePropertyS5_S5_=0x08fa90d0 _ZN15CEpgAdapterBaseC2EP15CTVHI01StubBase=0x093a4cbc _ZN16CTerminalAdapterC1EP15CTVHI01StubBaseP23CTVTerminalModePropertyP15CTVBytePropertyS5_S5_S5_=0x08fa865c _ZN18CSourceAdapterBaseC2EP15CTVHI01StubBase=0x093a4ddc _ZN18CTVNormAreaAdapterC1EP15CTVHI01StubBaseP15CTVBytePropertyP17CTVStatusPropertyS5_=0x08fa97c0 _ZN20CTerminalAdapterBaseC2EP15CTVHI01StubBase=0x093a4d4c _ZN22CTVNormAreaAdapterBaseC2EP15CTVHI01StubBase=0x093a4e6c _ZTV11CEpgAdapter=0x0994dfc8 _ZTV14CSourceAdapter=0x0994ed90 _ZTV16CTerminalAdapter=0x0994e700 _ZTV18CTVNormAreaAdapter=0x0994f1a4 */
#pragma interface

class CTVHI01StubBase;
class CTVEpgModeProperty;
class CTVByteProperty;
class CTVTerminalModeProperty;
class CTVSwitchSourceMethod;
class CTVStatusProperty;

class CEpgAdapterBase {
public:
    CEpgAdapterBase(CTVHI01StubBase *stub);
    virtual void vf00();

    int m_4;
};

class CTerminalAdapterBase {
public:
    CTerminalAdapterBase(CTVHI01StubBase *stub);
    virtual void vf00();

    int m_4;
};

class CSourceAdapterBase {
public:
    CSourceAdapterBase(CTVHI01StubBase *stub);
    virtual void vf00();

    int m_4;
};

class CTVNormAreaAdapterBase {
public:
    CTVNormAreaAdapterBase(CTVHI01StubBase *stub);
    virtual void vf00();

    int m_4;
};

class CEpgAdapter : public CEpgAdapterBase {
public:
    CEpgAdapter(CTVHI01StubBase *stub, CTVEpgModeProperty *mode, CTVByteProperty *b12, CTVByteProperty *b16, CTVByteProperty *b20);

private:
    CTVEpgModeProperty *m_mode;
    CTVByteProperty *m_12;
    CTVByteProperty *m_16;
    CTVByteProperty *m_20;
};

CEpgAdapter::CEpgAdapter(CTVHI01StubBase *stub, CTVEpgModeProperty *mode, CTVByteProperty *b12, CTVByteProperty *b16, CTVByteProperty *b20)
    : CEpgAdapterBase(stub), m_mode(mode), m_12(b12), m_16(b16), m_20(b20)
{
}

class CTerminalAdapter : public CTerminalAdapterBase {
public:
    CTerminalAdapter(CTVHI01StubBase *stub, CTVTerminalModeProperty *mode, CTVByteProperty *b12, CTVByteProperty *b16, CTVByteProperty *b20, CTVByteProperty *b24);

private:
    CTVTerminalModeProperty *m_mode;
    CTVByteProperty *m_12;
    CTVByteProperty *m_16;
    CTVByteProperty *m_20;
    CTVByteProperty *m_24;
};

CTerminalAdapter::CTerminalAdapter(CTVHI01StubBase *stub, CTVTerminalModeProperty *mode, CTVByteProperty *b12, CTVByteProperty *b16, CTVByteProperty *b20, CTVByteProperty *b24)
    : CTerminalAdapterBase(stub), m_mode(mode), m_12(b12), m_16(b16), m_20(b20), m_24(b24)
{
}

class CSourceAdapter : public CSourceAdapterBase {
public:
    CSourceAdapter(CTVHI01StubBase *stub, CTVSwitchSourceMethod *method, CTVByteProperty *b12, CTVByteProperty *b16, CTVByteProperty *b20);

private:
    CTVSwitchSourceMethod *m_method;
    CTVByteProperty *m_12;
    CTVByteProperty *m_16;
    CTVByteProperty *m_20;
};

CSourceAdapter::CSourceAdapter(CTVHI01StubBase *stub, CTVSwitchSourceMethod *method, CTVByteProperty *b12, CTVByteProperty *b16, CTVByteProperty *b20)
    : CSourceAdapterBase(stub), m_method(method), m_12(b12), m_16(b16), m_20(b20)
{
}

class CTVNormAreaAdapter : public CTVNormAreaAdapterBase {
public:
    CTVNormAreaAdapter(CTVHI01StubBase *stub, CTVByteProperty *b8, CTVStatusProperty *b12, CTVStatusProperty *b16);

private:
    CTVByteProperty *m_8;
    CTVStatusProperty *m_12;
    CTVStatusProperty *m_16;
};

CTVNormAreaAdapter::CTVNormAreaAdapter(CTVHI01StubBase *stub, CTVByteProperty *b8, CTVStatusProperty *b12, CTVStatusProperty *b16)
    : CTVNormAreaAdapterBase(stub), m_8(b8), m_12(b12), m_16(b16)
{
}
