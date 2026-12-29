/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavDataBufferD1Ev=0x08defea8 _ZN9CHBStringD1Ev=0x08077774 _ZN18CNavSpeechLanguageD1Ev=0x08e3c004 _ZN11CMostHandleD1Ev=0x08defd54 _ZN17SNavMdbUpdateInfoD1Ev=0x081cbf40 _ZN12CNavDateTimeD1Ev=0x08e3e908 _ZN11SNavVersionD1Ev=0x081cbef0 _ZN17CNavMetricSystemsD1Ev=0x08e38b08 _ZN17CNavCharacterSetsD1Ev=0x08e3f468 _ZN19CNavSpeechLanguagesD1Ev=0x08e3bbe4 _ZN15CNavVersionInfoD1Ev=0x081cbdd8 _ZN24CSNCNavStatusControlDataD1Ev=0x081cd638 */
#include "CHBString.h"

class CMostHandle {
public:
    ~CMostHandle();

    int m_0;
};

class CNavCharacterSets {
public:
    ~CNavCharacterSets();

    int m_0;
};

class CNavDataBuffer {
public:
    ~CNavDataBuffer();

    int m_0;
};

class CNavDateTime {
public:
    ~CNavDateTime();

    int m_0;
};

class CNavMetricSystems {
public:
    ~CNavMetricSystems();

    int m_0;
};

class CNavSpeechLanguage {
public:
    ~CNavSpeechLanguage();

    int m_0;
};

class CNavSpeechLanguages {
public:
    ~CNavSpeechLanguages();

    int m_0;
};

class CNavVersionInfo {
public:
    ~CNavVersionInfo();

    int m_0;
};

class SNavMdbUpdateInfo {
public:
    ~SNavMdbUpdateInfo();

    int m_0;
};

class SNavVersion {
public:
    ~SNavVersion();

    int m_0;
};

class CSNCNavStatusControlData {
public:
    ~CSNCNavStatusControlData();

private:
    int m_0;
    CNavVersionInfo m_4;
    int m_8[6];
    CNavSpeechLanguages m_32;
    int m_36[11];
    CNavSpeechLanguages m_80;
    int m_84[11];
    CNavCharacterSets m_128;
    int m_132[5];
    CNavMetricSystems m_152;
    int m_156[5];
    SNavVersion m_176;
    int m_180;
    CNavDateTime m_184;
    int m_188[4];
    SNavMdbUpdateInfo m_204;
    int m_208[2];
    CMostHandle m_216;
    int m_220[3];
    CNavSpeechLanguage m_232;
    int m_236[2];
    CNavDataBuffer m_244;
    int m_248[8];
    CHBString m_280;
    int m_284[3];
    CNavDataBuffer m_296;
};

CSNCNavStatusControlData::~CSNCNavStatusControlData()
{
}
