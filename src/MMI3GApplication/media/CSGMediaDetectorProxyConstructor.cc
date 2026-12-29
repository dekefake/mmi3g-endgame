/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN21CSGMediaDetectorProxyC1Eii=0x08468a1c _ZTV21CSGMediaDetectorProxy=0x0951d368 _ZN15CMountpointListC1Ev=0x083d07e8 _ZN10CMediaListC1Ev=0x083d0758 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0846887c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CMountpointList {
    CMountpointList();

    int m_0[8];
};

struct CMediaList {
    CMediaList();

    int m_0[6];
};

class CSGMediaDetectorProxy : public CHBClient {
public:
    CSGMediaDetectorProxy(int a, int b);
    virtual ~CSGMediaDetectorProxy();

private:
    CMountpointList m_100;
    CMediaList m_132;
    int m_versions[2];
    int m_requests[3];
    CHBString m_176;
    CHBString m_180;
    CHBString m_184;
};

CSGMediaDetectorProxy::CSGMediaDetectorProxy(int a, int b)
    : CHBClient(a, b, 3, attributeInfo(), m_versions, m_requests)
{
}

CSGMediaDetectorProxy *createCSGMediaDetectorProxy(int a, int b) __asm__("FUN_08468aa4");

CSGMediaDetectorProxy *createCSGMediaDetectorProxy(int a, int b)
{
    return new CSGMediaDetectorProxy(a, b);
}
