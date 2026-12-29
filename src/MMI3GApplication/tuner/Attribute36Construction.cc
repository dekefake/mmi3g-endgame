/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CDABEnsembleBaseC2Ev=0x09075d08 _ZN12CDABEnsembleC1Ev=0x0907605c _ZN11Attribute80C1Ev=0x090766f4 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN13CDABFrequencyC1EiRK9CHBString=0x0907672c _ZN10Attribute4C1Ev=0x09076d58 _ZN16CAttribute36BaseC2Ev=0x09076e10 _ZN11Attribute36C1Ev=0x09076e44 _ZN16CAttribute48BaseC2Ev=0x09076e58 _ZN11Attribute48C1Ev=0x09076e84 _ZN17CDABFMQualityBaseC2Ev=0x0907707c _ZN13CDABFMQualityC1Ev=0x09077094 _ZN18CDABDABQualityBaseC2Ev=0x090770f4 _ZN14CDABDABQualityC1Ev=0x09077118 _ZN15CDABMOTInfoBaseC2Ev=0x0907712c _ZN11CDABMOTInfoC1Ev=0x09077154 */
#include "CHBString.h"

class CAttribute36Base {
public:
    CAttribute36Base();

    int m_0;
};

class Attribute36 : public CAttribute36Base {
public:
    Attribute36();
};

class CDABQualityInfo {
public:
    void clear() __asm__("FUN_09076d2c");

    int m_0;
};

class Attribute4 : public CDABQualityInfo {
public:
    Attribute4();
    void init() __asm__("FUN_09076d58");
};

class CAttribute48Base {
public:
    CAttribute48Base();

    int m_0;
};

class Attribute48 : public CAttribute48Base {
public:
    Attribute48();
};

class Attribute80 {
public:
    Attribute80();

    int m_0;
    CHBString m_4;
};

class CDABDABQualityBase {
public:
    CDABDABQualityBase();

    int m_0;
};

class CDABDABQuality : public CDABDABQualityBase {
public:
    CDABDABQuality();
};

class CDABEnsembleBase {
public:
    CDABEnsembleBase();

    int m_0;
};

class CDABEnsemble : public CDABEnsembleBase {
public:
    CDABEnsemble();
};

class CDABFMQualityBase {
public:
    CDABFMQualityBase();

    int m_0;
};

class CDABFMQuality : public CDABFMQualityBase {
public:
    CDABFMQuality();
};

class CDABFrequency {
public:
    CDABFrequency(int value, const CHBString &string);

    int m_0;
    CHBString m_4;
};

class CDABMOTInfoBase {
public:
    CDABMOTInfoBase();

    int m_0;
};

class CDABMOTInfo : public CDABMOTInfoBase {
public:
    CDABMOTInfo();
};

CDABEnsemble::CDABEnsemble()
{
}

Attribute80::Attribute80()
    : m_0(0)
{
}

CDABFrequency::CDABFrequency(int value, const CHBString &string)
    : m_0(value), m_4(string)
{
}

void Attribute4::init()
{
    clear();
}

Attribute36::Attribute36()
{
}

Attribute48::Attribute48()
{
}

CDABFMQuality::CDABFMQuality()
{
}

CDABDABQuality::CDABDABQuality()
{
}

CDABMOTInfo::CDABMOTInfo()
{
}
