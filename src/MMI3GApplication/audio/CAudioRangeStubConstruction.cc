/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CAudioRangeStub=0x094e77e0 _ZN16CAudioAttributeID1Ev=0x08392c3a _ZN16CAudioAttributeSD1Ev=0x08392bf6 _ZN23CAudioAttributeSoundSetD1Ev=0x08392c7e _ZN19CSGSoundAttribute13D1Ev=0x08392d74 _ZN11CAudioRangeD1Ev=0x08392cfa _ZN18CSGSoundAttribute3D1Ev=0x08392cb6 _ZN18CSGSoundAttribute2D1Ev=0x08392b52 _ZN22CAudioAttributeSettingD1Ev=0x08392ba8 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN15CAudioRangeStubD1Ev=0x08393418 _ZN15CAudioRangeStubD0Ev=0x08393544 _ZdlPv=0x0807e414 _ZN15CAudioRangeStubD2Ev=0x083932ec */

#pragma interface

class CAudioAttributeI {
public:
    ~CAudioAttributeI();

    int m_0;
};

class CAudioAttributeS {
public:
    ~CAudioAttributeS();

    int m_0;
};

class CAudioAttributeSetting {
public:
    ~CAudioAttributeSetting();

    int m_0;
};

class CAudioAttributeSoundSet {
public:
    ~CAudioAttributeSoundSet();

    int m_0;
};

class CAudioRange {
public:
    ~CAudioRange();

    int m_0;
};

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[26];
};

class CSGSoundAttribute13 {
public:
    ~CSGSoundAttribute13();

    int m_0;
};

class CSGSoundAttribute3 {
public:
    ~CSGSoundAttribute3();

    int m_0;
};

class CSGSoundAttribute2 {
public:
    ~CSGSoundAttribute2();

    int m_0;
};

class CAudioRangeStub : public CHBStubBase {
public:
    virtual ~CAudioRangeStub();

private:
    CAudioAttributeSetting m_108;
    int m_112[3];
    CSGSoundAttribute2 m_124;
    CSGSoundAttribute3 m_128;
    CAudioRange m_132;
    CAudioRange m_136;
    CAudioRange m_140;
    CAudioRange m_144;
    CAudioRange m_148;
    CAudioRange m_152;
    CAudioRange m_156;
    CAudioRange m_160;
    CAudioRange m_164;
    CSGSoundAttribute13 m_168;
    int m_172[12];
    CAudioAttributeS m_220;
    int m_224[2];
    CAudioAttributeI m_232;
    int m_236[2];
    CAudioAttributeSoundSet m_244;
    int m_248[2];
    CAudioAttributeS m_256;
    int m_260[2];
    CAudioAttributeI m_268;
    int m_272[2];
    CAudioAttributeS m_280;
    int m_284[2];
    CAudioAttributeS m_292;
    int m_296[2];
    CAudioAttributeI m_304;
};

CAudioRangeStub::~CAudioRangeStub()
{
}
