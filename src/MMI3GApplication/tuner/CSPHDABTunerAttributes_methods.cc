/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10Attribute4C1Ev=0x09076d58 _ZN11Attribute36C1Ev=0x09076e44 _ZN11Attribute48C1Ev=0x09076e84 _ZN11Attribute56C1Ev=0x0916cdb4 _ZN11Attribute88C1Ev=0x09168164 _ZN11CDABServiceC1Ev=0x09076a28 _ZN12Attribute112C1Ev=0x0916d024 _ZN12Attribute116C1Ev=0x091683e8 _ZN12Attribute132C1Ev=0x0916d044 _ZN12Attribute156C1Ev=0x0916d064 _ZN12Attribute164C1Ev=0x09168184 _ZN12Attribute204C1Ev=0x09168770 _ZN12Attribute264C1Ev=0x091681a4 _ZN12CDABEnsembleC1Ev=0x0907605c _ZN13CDABComponentC1Ev=0x09076118 _ZN18CDABFrequencyLabelC1Ev=0x090766f4 _ZN18CDabTunerAttributeC1Ev=0x090767d8 _ZN18CGTmcEventCodeListC1Ev=0x0806244c _ZN22CSPHDABTunerAttributesC1ER15CHBOutputStream=0x0916c188 _ZN22CSPHDABTunerAttributesC1Ev=0x0916b844 _ZN31CSPHDABTunerEngineeringStubDataC1Ev=0x09077208 _ZN34CSPHDABTunerEngineeringAttributes2C1ER15CHBOutputStream=0x09170580 _ZN34CSPHDABTunerEngineeringAttributes2C1Ev=0x0916fe04 _ZN5SDataC1Ev=0x090765d0 memcpy=0x08049910 */
#include "CHBString.h"

class CHBOutputStream;

class CDABEnsemble {
public:
    CDABEnsemble();
    ~CDABEnsemble();

    char m_data0[16];
};

class CDABService {
public:
    CDABService();
    ~CDABService();

    char m_data0[36];
};

class CDABComponent {
public:
    CDABComponent();
    ~CDABComponent();

    char m_data0[28];
};

class CDABFrequencyLabel {
public:
    CDABFrequencyLabel();
    ~CDABFrequencyLabel();

    char m_data0[8];
};

class Attribute88 {
public:
    Attribute88();
    ~Attribute88();

    char m_data0[28];
};

class Attribute116 {
public:
    Attribute116();
    ~Attribute116();

    char m_data0[48];
};

class Attribute164 {
public:
    Attribute164();
    ~Attribute164();

    char m_data0[40];
};

class Attribute204 {
public:
    Attribute204();
    ~Attribute204();

    char m_data0[60];
};

class Attribute264 {
public:
    Attribute264();
    ~Attribute264();

    char m_data0[20];
};

class SData {
public:
    SData();
    ~SData();

    char m_data0[52];
};

class CDabTunerAttribute {
public:
    CDabTunerAttribute();
    ~CDabTunerAttribute();

    char m_data0[44];
};

class CSPHDABTunerAttributes {
public:
    CSPHDABTunerAttributes();
    CSPHDABTunerAttributes(CHBOutputStream &stream);

    CDABEnsemble m_0;
    CDABService m_16;
    CDABComponent m_52;
    CDABFrequencyLabel m_80;
    Attribute88 m_88;
    Attribute116 m_116;
    Attribute164 m_164;
    Attribute204 m_204;
    Attribute264 m_264;
    SData m_284;
    CDabTunerAttribute m_336;
    CHBString m_380;
};

class Attribute4 {
public:
    Attribute4();
    ~Attribute4();

    char m_data0[12];
};

class Attribute36 {
public:
    Attribute36();
    ~Attribute36();

    char m_data0[12];
};

class Attribute48 {
public:
    Attribute48();
    ~Attribute48();

    char m_data0[8];
};

class Attribute56 {
public:
    Attribute56();
    ~Attribute56();

    char m_data0[44];
};

class CSPHDABTunerEngineeringStubData {
public:
    CSPHDABTunerEngineeringStubData();
    ~CSPHDABTunerEngineeringStubData();

    char m_data0[12];
};

class Attribute112 {
public:
    Attribute112();
    ~Attribute112();

    char m_data0[20];
};

class Attribute132 {
public:
    Attribute132();
    ~Attribute132();

    char m_data0[24];
};

class Attribute156 {
public:
    Attribute156();
    ~Attribute156();

    char m_data0[80];
};

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();
    ~CGTmcEventCodeList();

    char m_data[4];
};

class CSPHDABTunerEngineeringAttributes {
public:
    char m_data0[4];
};

class CSPHDABTunerEngineeringAttributes2 {
public:
    CSPHDABTunerEngineeringAttributes2();
    CSPHDABTunerEngineeringAttributes2(CHBOutputStream &stream);

    CSPHDABTunerEngineeringAttributes m_0;
    Attribute4 m_4;
    Attribute4 m_16;
    char m_unused28[8];
    Attribute36 m_36;
    Attribute48 m_48;
    Attribute56 m_56;
    CSPHDABTunerEngineeringStubData m_100;
    Attribute112 m_112;
    Attribute132 m_132;
    Attribute156 m_156;
    CGTmcEventCodeList m_236;
};

class CSPHDABTunerEngineeringStub {
public:
    int notify(int) __asm__("FUN_0916d588");

    char m_unused0[112];
    char m_112[10];
    char m_unused122[2];
    char m_124[10];
    char m_unused134[10];
    char m_144[12];
    char m_156[7];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

int copyMemory(CSPHDABTunerEngineeringStub *sphdabTunerEngineeringStub, void *value) __asm__("FUN_0916e198");
int copyMemory2(CSPHDABTunerEngineeringStub *sphdabTunerEngineeringStub, void *value) __asm__("FUN_0916e1cc");
int copyMemory3(CSPHDABTunerEngineeringStub *sphdabTunerEngineeringStub, void *value) __asm__("FUN_0916e2b4");
int copyMemory4(CSPHDABTunerEngineeringStub *sphdabTunerEngineeringStub, void *value) __asm__("FUN_0916e2e4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CDABEnsemble &value) __asm__("FUN_0916bf84");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDABTunerEngineeringAttributes &value) __asm__("FUN_091703e0");

CSPHDABTunerAttributes::CSPHDABTunerAttributes()
{
}

CSPHDABTunerAttributes::CSPHDABTunerAttributes(CHBOutputStream &stream)
{
    stream << m_0;
}

int copyMemory(CSPHDABTunerEngineeringStub *sphdabTunerEngineeringStub, void *value)
{
    memcpy(sphdabTunerEngineeringStub->m_156, value, 7);
    return sphdabTunerEngineeringStub->notify(-1073741814);
}

int copyMemory2(CSPHDABTunerEngineeringStub *sphdabTunerEngineeringStub, void *value)
{
    memcpy(sphdabTunerEngineeringStub->m_144, value, 12);
    return sphdabTunerEngineeringStub->notify(-1073741807);
}

int copyMemory3(CSPHDABTunerEngineeringStub *sphdabTunerEngineeringStub, void *value)
{
    memcpy(sphdabTunerEngineeringStub->m_124, value, 10);
    return sphdabTunerEngineeringStub->notify(-1073741811);
}

int copyMemory4(CSPHDABTunerEngineeringStub *sphdabTunerEngineeringStub, void *value)
{
    memcpy(sphdabTunerEngineeringStub->m_112, value, 10);
    return sphdabTunerEngineeringStub->notify(-1073741813);
}

CSPHDABTunerEngineeringAttributes2::CSPHDABTunerEngineeringAttributes2()
{
}

CSPHDABTunerEngineeringAttributes2::CSPHDABTunerEngineeringAttributes2(CHBOutputStream &stream)
{
    stream << m_0;
}
