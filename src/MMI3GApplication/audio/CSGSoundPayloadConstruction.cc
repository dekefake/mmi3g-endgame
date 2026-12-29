/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CAudioRangeD1Ev=0x08392cfa _ZN9CHBStringD1Ev=0x08077774 _ZN16CAudioAttributeID1Ev=0x08392c3a _ZN16CAudioAttributeSD1Ev=0x08392bf6 _ZN23CAudioAttributeSoundSetD1Ev=0x08392c7e _ZN19CSGSoundAttribute13D1Ev=0x08392d74 _ZN18CSGSoundAttribute3D1Ev=0x08392cb6 _ZN18CSGSoundAttribute2D1Ev=0x08392b52 _ZN22CAudioAttributeSettingD2Ev=0x08392ba8 _ZN15CSGSoundPayloadD1Ev=0x08396e94 */
#include "CHBString.h"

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

    int m_0[4];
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

class CSGSoundAttribute13 {
public:
    ~CSGSoundAttribute13();

    int m_0;
};

class CSGSoundAttribute2 {
public:
    ~CSGSoundAttribute2();

    int m_0;
};

class CSGSoundAttribute3 {
public:
    ~CSGSoundAttribute3();

    int m_0;
};

class CSGSoundPayload : public CAudioAttributeSetting {
public:
    ~CSGSoundPayload();

private:
    CSGSoundAttribute2 m_16;
    CSGSoundAttribute3 m_20;
    CAudioRange m_24;
    CAudioRange m_28;
    CAudioRange m_32;
    CAudioRange m_36;
    CAudioRange m_40;
    CAudioRange m_44;
    CAudioRange m_48;
    CAudioRange m_52;
    CAudioRange m_56;
    CSGSoundAttribute13 m_60;
    int m_64[12];
    CAudioAttributeS m_112;
    int m_116[2];
    CAudioAttributeI m_124;
    int m_128[2];
    CAudioAttributeSoundSet m_136;
    int m_140[2];
    CAudioAttributeS m_148;
    int m_152[2];
    CAudioAttributeI m_160;
    int m_164[2];
    CAudioAttributeS m_172;
    int m_176[2];
    CAudioAttributeS m_184;
    int m_188[2];
    CAudioAttributeI m_196;
    int m_200[2];
    CHBString m_208;
    CHBString m_212;
    CHBString m_216;
    CHBString m_220;
    CHBString m_224;
    int m_228[2];
    CAudioRange m_236;
    CAudioRange m_240;
    CAudioRange m_244;
    CAudioRange m_248;
};

CSGSoundPayload::~CSGSoundPayload()
{
}
