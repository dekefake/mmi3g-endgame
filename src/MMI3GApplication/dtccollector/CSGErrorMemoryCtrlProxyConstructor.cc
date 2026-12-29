/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CSGErrorMemoryCtrlProxyC1Eii=0x0902c7e0 _ZTV23CSGErrorMemoryCtrlProxy=0x0997c99c _ZN12CHBErrorDataC1Ev=0x08c7aa10 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0902c784");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHBErrorData {
    CHBErrorData();

    int m_0;
};

class CSGErrorMemoryCtrlProxy : public CHBClient {
public:
    CSGErrorMemoryCtrlProxy(int a, int b);
    virtual ~CSGErrorMemoryCtrlProxy();

private:
    int m_requests[3];
    CHBErrorData m_112;
};

CSGErrorMemoryCtrlProxy::CSGErrorMemoryCtrlProxy(int a, int b)
    : CHBClient(a, b, 18, attributeInfo(), 0, m_requests)
{
}

CSGErrorMemoryCtrlProxy *createCSGErrorMemoryCtrlProxy(int a, int b) __asm__("FUN_0902c83c");

CSGErrorMemoryCtrlProxy *createCSGErrorMemoryCtrlProxy(int a, int b)
{
    return new CSGErrorMemoryCtrlProxy(a, b);
}
