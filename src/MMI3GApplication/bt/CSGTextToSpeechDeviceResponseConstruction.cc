/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGTextToSpeechDeviceResponseC1Ev=0x0848e998 _ZN29CSGTextToSpeechDeviceResponseC1ERKS_=0x0848e9b0 _ZN9CHBStringD1Ev=0x08077774 _ZN29CSGTextToSpeechDeviceResponseD1Ev=0x0848ea14 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CSGTextToSpeechDeviceResponse {
public:
    CSGTextToSpeechDeviceResponse();
    CSGTextToSpeechDeviceResponse(const CSGTextToSpeechDeviceResponse &other);
    ~CSGTextToSpeechDeviceResponse();

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CHBString m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

CSGTextToSpeechDeviceResponse::CSGTextToSpeechDeviceResponse()
{
}

CSGTextToSpeechDeviceResponse::CSGTextToSpeechDeviceResponse(const CSGTextToSpeechDeviceResponse &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_40 = other.m_40;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_52 = other.m_52;
}

CSGTextToSpeechDeviceResponse::~CSGTextToSpeechDeviceResponse()
{
}
