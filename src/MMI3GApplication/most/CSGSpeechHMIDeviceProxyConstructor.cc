/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CSGSpeechHMIDeviceProxyC1Eii=0x089c98bc _ZTV23CSGSpeechHMIDeviceProxy=0x0971da24 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_089c9868");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGSpeechHMIDeviceProxy : public CHBClient {
public:
    CSGSpeechHMIDeviceProxy(int a, int b);
    virtual ~CSGSpeechHMIDeviceProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[1];
    CHBString m_112;
};

CSGSpeechHMIDeviceProxy::CSGSpeechHMIDeviceProxy(int a, int b)
    : CHBClient(a, b, 3, attributeInfo(), m_versions, m_requests)
{
}

CSGSpeechHMIDeviceProxy *createCSGSpeechHMIDeviceProxy(int a, int b) __asm__("FUN_089c9918");

CSGSpeechHMIDeviceProxy *createCSGSpeechHMIDeviceProxy(int a, int b)
{
    return new CSGSpeechHMIDeviceProxy(a, b);
}
