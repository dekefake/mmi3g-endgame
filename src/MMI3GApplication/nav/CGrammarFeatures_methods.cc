/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CUnifyResultC1Eiii=0x08e5dce0 _ZN16CFeatureSequenceC1Ev=0x08e5c2f8 _ZN16CGrammarFeaturesC1EP5SData=0x08e5c3b0 _ZN16CSetElementsBaseC2Ev=0x08e5c11c _ZN18CFeatureRefObject2C2Ev=0x08e5e030 _ZN22CFeatureRefSetElementsC1Ev=0x08e5c2c8 _ZN6SData4C2Ev=0x08e5c140 _ZN6SData5C1Ev=0x08e5c2c8 _ZN6SData6C1Ei=0x08e5e11c _ZN6ch_mapC2Ei=0x08c7ba44 _ZN8CFufNodeC2Ev=0x08e5c0e4 _ZN8CGrammarC1Ev=0x08e5e14c _ZTV16CFeatureSequence=0x0986d5fc _ZTV16CGrammarFeatures=0x0986d6bc _ZTV22CFeatureRefSetElements=0x0986d5e0 _ZTV8CGrammar=0x0986d720 */
#pragma interface

class CHBInputStream;
class SData;
class SData2;

class CSetElementsBase {
public:
    CSetElementsBase();
    ~CSetElementsBase();
    virtual void vf00();
};

class SData4 {
public:
    SData4();
    ~SData4();

    char m_data[4];
};

class CFeatureRefSetElements : public CSetElementsBase, public SData4 {
public:
    CFeatureRefSetElements();
};

class CFufNode {
public:
    CFufNode();
    ~CFufNode();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();

    char m_unused4[4];
};

class CHBInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

class CHBInterface2 {
public:
    virtual void vf00();
};

class SData5 {
public:
    SData5();
    ~SData5();

    char m_data[4];
};

class CFeatureSequence : public CFufNode, public CHBInterface, public CHBInterface2 {
public:
    CFeatureSequence();

    SData5 m_16;
};

class ch_map {
public:
    ch_map(int);
    ~ch_map();
    virtual void vf00();

    char m_unused4[68];
};

class CGrammarFeatures : public ch_map {
public:
    CGrammarFeatures(SData *data);

    int m_72;
};

class ch_map2 {
public:
    int update(int) __asm__("FUN_08c7bbfc");
    int query(SData2 *object) __asm__("FUN_08e5cfe0");
};

class CUnifyResult {
public:
    CUnifyResult(int value, int value2, int value3);

    int m_0;
    int m_4;
    int m_8;
};

class CFeatureRefObject2 {
public:
    CFeatureRefObject2();
    ~CFeatureRefObject2();
    virtual void vf00();

    char m_unused4[100];
};

class SData6 {
public:
    SData6(int);
    ~SData6();

    char m_data0[16];
};

class CGrammar : public CFeatureRefObject2 {
public:
    CGrammar();

    SData6 m_104;
    int m_120;
};

class SData {
public:
    int m_0;
};

class CHBString {
public:
    char m_data[4];
};

class SDTCPParamLoaderData1 {
public:
    char m_data0[6];
};

class CGrammarHeader {
public:
    SDTCPParamLoaderData1 m_0;
    SDTCPParamLoaderData1 m_6;
    SDTCPParamLoaderData1 m_12;
    char m_unused18[2];
    CHBString m_20;
};

class SData2 {
public:
    int m_0;
};

class SData3 {
public:
    int m_0;
};

class CUnifyStatistics {
public:
    void release() __asm__("FUN_08e75b90");
};

CHBInputStream *readHeader(CHBInputStream *stream, CGrammarHeader &header) __asm__("FUN_08e5cd34");
int navrecord_opBj_Bj(int, int) __asm__("FUN_08e5cfd0");
int udKeyOf(int) __asm__("FUN_087f2e80");
int udKeyOf2(int value, SData3 *object) __asm__("FUN_08e5d988");
void release2() __asm__("FUN_08e72434");
int release3() __asm__("FUN_08e71574");
void shutDownNavSpeech(CUnifyStatistics *unifyStatistics) __asm__("FUN_08e5dbac");
int resetFufEnvironment(int) __asm__("FUN_08e5e4b8");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPParamLoaderData1 &value) __asm__("FUN_08521d00");

CFeatureRefSetElements::CFeatureRefSetElements()
{
}

CFeatureSequence::CFeatureSequence()
{
}

CGrammarFeatures::CGrammarFeatures(SData *data)
    : ch_map(1), m_72(data->m_0)
{
}

CHBInputStream *readHeader(CHBInputStream *stream, CGrammarHeader &header)
{
    return &(*stream >> header.m_20 >> header.m_0 >> header.m_6 >> header.m_12);
}

int ch_map2::query(SData2 *object)
{
    return navrecord_opBj_Bj(0, update(object->m_0));
}

int udKeyOf2(int value, SData3 *object)
{
    int result = udKeyOf(value + 72);
    object->m_0 = result;
    return result;
}

void shutDownNavSpeech(CUnifyStatistics *unifyStatistics)
{
    unifyStatistics->release();
    release2();
    release3();
}

CUnifyResult::CUnifyResult(int value, int value2, int value3)
    : m_0(value), m_4(value2), m_8(value3)
{
    resetFufEnvironment(value);
}

CGrammar::CGrammar()
    : m_104(0), m_120(1)
{
}
