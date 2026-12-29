/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN20CSNCNavTrailMgtProxyC1Eii=0x081dd3a4 _ZTV20CSNCNavTrailMgtProxy=0x0940f8b4 _ZN12CProxyHandleC1Ev=0x08defd08 _ZN11CGSegmentIdC1Ev=0x081b030c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_081dd34c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CProxyHandle {
    CProxyHandle();

    int m_0[4];
};

struct CGSegmentId {
    CGSegmentId();

    int m_0[8];
};

class CSNCNavTrailMgtProxy : public CHBClient {
public:
    CSNCNavTrailMgtProxy(int a, int b);
    virtual ~CSNCNavTrailMgtProxy();

private:
    int m_requests[6];
    CProxyHandle m_124;
    CGSegmentId m_140;
};

CSNCNavTrailMgtProxy::CSNCNavTrailMgtProxy(int a, int b)
    : CHBClient(a, b, 11, attributeInfo(), 0, m_requests)
{
}

CSNCNavTrailMgtProxy *createCSNCNavTrailMgtProxy(int a, int b) __asm__("FUN_081dd414");

CSNCNavTrailMgtProxy *createCSNCNavTrailMgtProxy(int a, int b)
{
    return new CSNCNavTrailMgtProxy(a, b);
}
