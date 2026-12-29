/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN11CGDTCPProxyC1Eii=0x084513c8 _ZTV11CGDTCPProxy=0x0951bd54 _ZN14CDTCPJobStatusC1Ev=0x0844f81c _ZN15CHBMemoryStreamC1Ev=0x0807dd08 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08451370");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CDTCPJobStatus {
    CDTCPJobStatus();

    int m_0[2];
};

struct CHBMemoryStream {
    CHBMemoryStream();

    int m_0[8];
};

class CGDTCPProxy : public CHBClient {
public:
    CGDTCPProxy(int a, int b);
    virtual ~CGDTCPProxy();

private:
    CDTCPJobStatus m_100;
    int m_versions[1];
    int m_requests[13];
    CHBMemoryStream m_164;
};

CGDTCPProxy::CGDTCPProxy(int a, int b)
    : CHBClient(a, b, 14, attributeInfo(), m_versions, m_requests)
{
}

CGDTCPProxy *createCGDTCPProxy(int a, int b) __asm__("FUN_08451438");

CGDTCPProxy *createCGDTCPProxy(int a, int b)
{
    return new CGDTCPProxy(a, b);
}
