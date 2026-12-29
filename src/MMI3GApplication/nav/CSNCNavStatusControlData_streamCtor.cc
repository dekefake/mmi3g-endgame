/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CNavDateTimeC1Ev=0x08e3e8a4 _ZN12CProxyHandleC1Ev=0x08defd08 _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN15CNavVersionInfoC1Ev=0x081cbdac _ZN17CNavCharacterSetsC1Ev=0x08e3f498 _ZN17CNavDatabaseFlagsC1Ev=0x081cbe84 _ZN17CNavFunctionStateC1Ev=0x08e3bfb4 _ZN17CNavMetricSystemsC1Ev=0x08e38b28 _ZN17SNavMdbUpdateInfoC1Ev=0x081cbefe _ZN19CNavSpeechLanguagesC1Ei=0x08e3b8ac _ZN24CSNCNavStatusControlDataC1ER14CHBInputStream=0x081cd8a8 _ZrsR14CHBInputStreamR24CSNCNavStatusControlData=0x081cd718 */
#include "CHBString.h"

class CNavVersionInfo {
public:
    CNavVersionInfo();

    int m_0;
};

class CNavSpeechLanguages {
public:
    CNavSpeechLanguages(int size);

    int m_0;
};

class CNavCharacterSets {
public:
    CNavCharacterSets();

    int m_0;
};

class CNavMetricSystems {
public:
    CNavMetricSystems();

    int m_0;
};

class CNavDatabaseFlags {
public:
    CNavDatabaseFlags();

    int m_0;
};

class CNavDateTime {
public:
    CNavDateTime();

    int m_0;
};

class SNavMdbUpdateInfo {
public:
    SNavMdbUpdateInfo();

    int m_0;
};

class CProxyHandle {
public:
    CProxyHandle();

    int m_0;
};

class CNavFunctionState {
public:
    CNavFunctionState();

    int m_0;
};

class CNavDataBuffer {
public:
    CNavDataBuffer(int size);

    int m_0;
};

class CHBInputStream;
class CSNCNavStatusControlData;

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavStatusControlData &data);

class CSNCNavStatusControlData {
public:
    CSNCNavStatusControlData(CHBInputStream &stream);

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
    CNavDatabaseFlags m_176;
    int m_180;
    CNavDateTime m_184;
    int m_188[4];
    SNavMdbUpdateInfo m_204;
    int m_208[2];
    CProxyHandle m_216;
    int m_220[3];
    CNavFunctionState m_232;
    int m_236[2];
    CNavDataBuffer m_244;
    int m_248[8];
    CHBString m_280;
    int m_284[3];
    CNavDataBuffer m_296;
};

CSNCNavStatusControlData::CSNCNavStatusControlData(CHBInputStream &stream) : m_32(16), m_80(16), m_244(256), m_296(256)
{
    stream >> *this;
}
