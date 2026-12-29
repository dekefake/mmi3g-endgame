/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN15CVideoListStateC1Ev=0x084298c4 _ZN16CProfileSizeListC1Ev=0x08892998 _ZN21CSGMicrophoneResponseC1ER14CHBInputStream=0x08fb6940 _ZN22CSGBTTelephonyResponseC1ER14CHBInputStream=0x0846b4cc _ZN22CSPProfMgrBTHSResponseC1ER14CHBInputStream=0x091d22a0 _ZN25CSGMicrophoneResponseDataC1Ev=0x08f73bcc _ZN26CSGVideoManagementResponseC1ER14CHBInputStream=0x0847f0a0 _ZN28CSGObjectAccessDeviceRequestC1ER14CHBInputStream=0x084cab3c */
#include "CHBString.h"

class CHBInputStream;
class CNavStringList;
class CProfileSizeList;
class CSGBTTelephonyResponse;
class CSGMicrophoneResponse;
class CSGMicrophoneResponseData;
class CSGObjectAccessDeviceRequest;
class CSGVideoManagementResponse;
class CSPProfMgrBTHSResponse;
class CVideoListState;

class CNavStringList {
public:
    CNavStringList();
};

class CSGBTTelephonyResponse {
public:
    CSGBTTelephonyResponse(CHBInputStream &stream);

    int m_0[3];
    CNavStringList m_12;
};

class CHBInputStream {
public:
    int doCSGBTTelephonyResponse(CSGBTTelephonyResponse *) __asm__("FUN_0846b450");
    int doCSGVideoManagementResponse(CSGVideoManagementResponse *) __asm__("FUN_0847efbc");
    int doCSGObjectAccessDeviceRequest(CSGObjectAccessDeviceRequest *) __asm__("FUN_084caa3c");
    int doCSGMicrophoneResponse(CSGMicrophoneResponse *) __asm__("FUN_08fb68e4");
    int doCSPProfMgrBTHSResponse(CSPProfMgrBTHSResponse *) __asm__("FUN_091d2238");
};

class CVideoListState {
public:
    CVideoListState();
};

class CSGVideoManagementResponse {
public:
    CSGVideoManagementResponse(CHBInputStream &stream);

    int m_0;
    CVideoListState m_4;
};

class CSGObjectAccessDeviceRequest {
public:
    CSGObjectAccessDeviceRequest(CHBInputStream &stream);

    int m_0;
    CHBString m_4;
    int m_8;
    CHBString m_12;
    CHBString m_16;
    int m_20;
    CHBString m_24;
    CHBString m_28;
    int m_32;
    CHBString m_36;
    int m_40[3];
    CNavStringList m_52;
    int m_56[5];
    CNavStringList m_76;
    int m_80[3];
    CHBString m_92;
    CHBString m_96;
};

class CSGMicrophoneResponseData {
public:
    CSGMicrophoneResponseData();
};

class CSGMicrophoneResponse {
public:
    CSGMicrophoneResponse(CHBInputStream &stream);

    int m_0[4];
    CSGMicrophoneResponseData m_16;
};

class CProfileSizeList {
public:
    CProfileSizeList();
};

class CSPProfMgrBTHSResponse {
public:
    CSPProfMgrBTHSResponse(CHBInputStream &stream);

    int m_0;
    CProfileSizeList m_4;
};

CSGBTTelephonyResponse::CSGBTTelephonyResponse(CHBInputStream &stream)
{
    stream.doCSGBTTelephonyResponse(this);
}

CSGVideoManagementResponse::CSGVideoManagementResponse(CHBInputStream &stream)
{
    stream.doCSGVideoManagementResponse(this);
}

CSGObjectAccessDeviceRequest::CSGObjectAccessDeviceRequest(CHBInputStream &stream)
{
    stream.doCSGObjectAccessDeviceRequest(this);
}

CSGMicrophoneResponse::CSGMicrophoneResponse(CHBInputStream &stream)
{
    stream.doCSGMicrophoneResponse(this);
}

CSPProfMgrBTHSResponse::CSPProfMgrBTHSResponse(CHBInputStream &stream)
{
    stream.doCSPProfMgrBTHSResponse(this);
}
