/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListC1Ev=0x080642b0 _ZN21CSGMicrophoneResponseC1ERKS_=0x08fb6880 _ZN22CSGBTTelephonyResponseC1ERKS_=0x0846b38c _ZN25CSGMicrophoneResponseDataC1Ev=0x08f73bcc */

#include "CHBStringList.h"

class CSGBTTelephonyResponse;
class CSGMicrophoneResponse;
class CSGMicrophoneResponseData;

class CSGBTTelephonyResponse {
public:
    CSGBTTelephonyResponse(const CSGBTTelephonyResponse &other);

    int m_0;
    int m_4;
    int m_8;
    CHBStringList m_12;
};

class CSGMicrophoneResponseData {
public:
    CSGMicrophoneResponseData();
    CSGMicrophoneResponseData &operator=(const CSGMicrophoneResponseData &entries) __asm__("FUN_08f73c12");

    int m_0;
};

class CSGMicrophoneResponse {
public:
    CSGMicrophoneResponse(const CSGMicrophoneResponse &other);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CSGMicrophoneResponseData m_16;
};

CSGBTTelephonyResponse::CSGBTTelephonyResponse(const CSGBTTelephonyResponse &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
}

CSGMicrophoneResponse::CSGMicrophoneResponse(const CSGMicrophoneResponse &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
}
