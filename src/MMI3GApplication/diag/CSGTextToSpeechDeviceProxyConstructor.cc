/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN26CSGTextToSpeechDeviceProxyC1Eii=0x08fd2ae0 _ZTV26CSGTextToSpeechDeviceProxy=0x0996ef74 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08fd2a84");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGTextToSpeechDeviceProxy : public CHBClient {
public:
    CSGTextToSpeechDeviceProxy(int a, int b);
    virtual ~CSGTextToSpeechDeviceProxy();

private:
    int m_100[2];
    int m_versions[2];
    int m_requests[15];
    CHBString m_176;
    int m_180[8];
};

CSGTextToSpeechDeviceProxy::CSGTextToSpeechDeviceProxy(int a, int b)
    : CHBClient(a, b, 22, attributeInfo(), m_versions, m_requests)
{
}

CSGTextToSpeechDeviceProxy *createCSGTextToSpeechDeviceProxy(int a, int b) __asm__("FUN_08fd2b3c");

CSGTextToSpeechDeviceProxy *createCSGTextToSpeechDeviceProxy(int a, int b)
{
    return new CSGTextToSpeechDeviceProxy(a, b);
}
