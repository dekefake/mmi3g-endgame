/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CGNavDevAbbreviationRequestC1Ev=0x08d9c960 _ZN27CGNavDevAbbreviationRequestD1Ev=0x08d9c978 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0984be14 */
#include "CHBTrace.h"

class CHBString;
class CGNavDevAbbreviationRequest;
class CGNavDevETCSM;
class CGNavDevETC;

class CHBString {
public:
    int operator=(int *) __asm__("FUN_080641d0");

    int m_0;
};

class CGNavDevAbbreviationRequest {
public:
    CGNavDevAbbreviationRequest();
    ~CGNavDevAbbreviationRequest();

    int m_pad0;
    CHBString m_4;
    int m_8;
};

class CGNavDevETCSM {
public:
    int processRequestInCache(CGNavDevAbbreviationRequest *) __asm__("FUN_08d9d6fc");
};

class CGNavDevETC : public CGNavDevETCSM {
public:
    void getCountrySetAbbreviation(int *, int) __asm__("FUN_08d9ed2c");
};

extern const CHBTraceInfo navDevETCSMTrace __asm__("d_09d0f83c");

void addAbbreviationRequestToQueue(CGNavDevETC *, CGNavDevAbbreviationRequest *) __asm__("FUN_08d9eca0");

void CGNavDevETC::getCountrySetAbbreviation(int *country, int requestHandle)
{
    CHBTrace trace(&navDevETCSMTrace);
    if (trace.isEnabled(64))
        trace.debug("getCountrySetAbbreviation %s, handle=%d", *country + 17, requestHandle);
    CGNavDevAbbreviationRequest request;
    request.m_4 = country;
    request.m_8 = requestHandle;
    if (!processRequestInCache(&request))
        addAbbreviationRequestToQueue(this, &request);
}
