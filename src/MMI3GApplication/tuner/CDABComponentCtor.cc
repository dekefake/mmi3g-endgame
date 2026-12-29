/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti */
/* asmtree-syms: _ZN16CDABEnsembleBaseC2Ev=0x09075d08 _ZN13CDABComponentC1Ev=0x09076118 _ZN18CDabTunerAttributeC1Ev=0x090767d8 */

class CDABEnsembleBase {
public:
    CDABEnsembleBase();
    void doClear() __asm__("FUN_09075e78");

    int m_0[4];
};

class CDABComponent : public CDABEnsembleBase {
public:
    CDABComponent();
    void clear() __asm__("FUN_09076200");

    int m_16;
    short m_20;
    int m_24;
};

class CDabTunerAttribute {
public:
    CDabTunerAttribute();

    int m_0;
    short m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

CDABComponent::CDABComponent()
    : m_16(0)
    , m_20(0)
    , m_24(0)
{
}

void CDABComponent::clear()
{
    doClear();
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}

CDabTunerAttribute::CDabTunerAttribute()
    : m_0(0)
    , m_4(0)
    , m_8(0)
    , m_12(0)
    , m_16(0)
    , m_20(0)
    , m_24(0)
    , m_28(0)
    , m_32(0)
    , m_36(0)
{
}
