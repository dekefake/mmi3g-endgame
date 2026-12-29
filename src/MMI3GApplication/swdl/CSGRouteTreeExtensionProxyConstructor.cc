/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN26CSGRouteTreeExtensionProxyC1Eii=0x08dd2c9c _ZTV26CSGRouteTreeExtensionProxy=0x098521c0 _ZN13CNavSelectionC1Ev=0x08d66e20 _ZN16CNavSegmentCardsC1Ev=0x0815d990 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08dd2b44");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CNavSelection {
    CNavSelection();

    int m_0[185];
};

struct CNavSegmentCards {
    CNavSegmentCards();

    int m_0[25];
};

class CSGRouteTreeExtensionProxy : public CHBClient {
public:
    CSGRouteTreeExtensionProxy(int a, int b);
    virtual ~CSGRouteTreeExtensionProxy();

private:
    int m_100[5];
    CNavSelection m_120;
    CNavSegmentCards m_860;
    int m_versions[10];
    int m_requests[16];
};

CSGRouteTreeExtensionProxy::CSGRouteTreeExtensionProxy(int a, int b)
    : CHBClient(a, b, 25, attributeInfo(), m_versions, m_requests)
{
}

CSGRouteTreeExtensionProxy *createCSGRouteTreeExtensionProxy(int a, int b) __asm__("FUN_08dd2d10");

CSGRouteTreeExtensionProxy *createCSGRouteTreeExtensionProxy(int a, int b)
{
    return new CSGRouteTreeExtensionProxy(a, b);
}
