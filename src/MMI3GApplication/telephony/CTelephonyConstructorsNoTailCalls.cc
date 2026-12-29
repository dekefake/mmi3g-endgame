/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN16SCallBarringListC1Ev=0x08735b30 _ZN16SCallForwardListC1Ev=0x08735a4c _ZN20CSPHTelephonyRequestC1ER14CHBInputStream=0x087361f4 _ZN25CSGTelephonyDevicePayloadC1ER14CHBInputStream=0x084dae90 _ZN33CSGTelephonyDeviceSWUpdateRequestC1ER14CHBInputStream=0x084dbe6c _ZN7SList16C1Ev=0x084a85ac */
#include "CHBString.h"

class CHBByteList;
class CHBInputStream;
class CSGTelephonyDevicePayload;
class CSGTelephonyDeviceSWUpdateRequest;
class CSPHTelephonyRequest;
class SCallBarringList;
class SCallForwardList;
class SList16;

class SList16 {
public:
    SList16();
};

class CSGTelephonyDevicePayload {
public:
    CSGTelephonyDevicePayload(CHBInputStream &stream);

    int m_0;
    CHBString m_4;
    int m_8[5];
    SList16 m_28;
    int m_32[5];
    CHBString m_52;
    int m_56;
    CHBString m_60;
    int m_64[3];
    CHBString m_76;
    int m_80[2];
    CHBString m_88;
    CHBString m_92;
};

class CHBInputStream {
public:
    int doCSGTelephonyDevicePayload(CSGTelephonyDevicePayload *) __asm__("FUN_084dad34");
    int doCSGTelephonyDeviceSWUpdateRequest(CSGTelephonyDeviceSWUpdateRequest *) __asm__("FUN_084dbe04");
    int doCSPHTelephonyRequest(CSPHTelephonyRequest *) __asm__("FUN_08736088");
};

class CHBByteList {
public:
    CHBByteList();
};

class CSGTelephonyDeviceSWUpdateRequest {
public:
    CSGTelephonyDeviceSWUpdateRequest(CHBInputStream &stream);

    int m_0;
    CHBByteList m_4;
};

class SCallForwardList {
public:
    SCallForwardList();
};

class SCallBarringList {
public:
    SCallBarringList();
};

class CSPHTelephonyRequest {
public:
    CSPHTelephonyRequest(CHBInputStream &stream);

    CHBString m_0;
    int m_4;
    CHBString m_8;
    int m_12[6];
    CHBString m_36;
    int m_40;
    CHBString m_44;
    CHBString m_48;
    int m_52[3];
    SCallForwardList m_64;
    int m_68[6];
    SCallBarringList m_92;
    int m_96[8];
    CHBString m_128;
};

CSGTelephonyDevicePayload::CSGTelephonyDevicePayload(CHBInputStream &stream)
{
    stream.doCSGTelephonyDevicePayload(this);
}

CSGTelephonyDeviceSWUpdateRequest::CSGTelephonyDeviceSWUpdateRequest(CHBInputStream &stream)
{
    stream.doCSGTelephonyDeviceSWUpdateRequest(this);
}

CSPHTelephonyRequest::CSPHTelephonyRequest(CHBInputStream &stream)
{
    stream.doCSPHTelephonyRequest(this);
}
