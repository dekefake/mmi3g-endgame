/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CScoutModeNamesC1EPK10SValueNamei=0x082b654c _ZN11CStateNamesC1EPK10SValueNamei=0x082b66dc _ZN9CJobNamesC1EPK10SValueNamei=0x082b66ee _ZTV14SotMessageBase=0x09925fcc _ZN14SotMessageBaseD2Ev=0x082baf50 _ZN14SotMessageBaseC2Ev=0x08f37284 */

#pragma interface

class SValueName;

class CJobNames {
public:
    CJobNames(const SValueName *valueName, int value);

    const SValueName *m_0;
    int m_4;
};

class CScoutModeNames {
public:
    CScoutModeNames(const SValueName *valueName, int value);

    const SValueName *m_0;
    int m_4;
};

class CStateNames {
public:
    CStateNames(const SValueName *valueName, int value);

    const SValueName *m_0;
    int m_4;
};

class SotMessageBase {
public:
    SotMessageBase();
    virtual ~SotMessageBase();

    int m_4;
};

CScoutModeNames::CScoutModeNames(const SValueName *valueName, int value)
{
    m_0 = valueName;
    m_4 = value;
}

CStateNames::CStateNames(const SValueName *valueName, int value)
{
    m_0 = valueName;
    m_4 = value;
}

CJobNames::CJobNames(const SValueName *valueName, int value)
{
    m_0 = valueName;
    m_4 = value;
}

SotMessageBase::~SotMessageBase()
{
    m_4 = 0;
}

SotMessageBase::SotMessageBase()
{
    m_4 = 0;
}
