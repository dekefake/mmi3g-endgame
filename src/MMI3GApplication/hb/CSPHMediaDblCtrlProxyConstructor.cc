/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN21CSPHMediaDblCtrlProxyC1Eii=0x0918a2b0 _ZTV21CSPHMediaDblCtrlProxy=0x099d7400 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0918a25c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHMediaDblCtrlProxy : public CHBClient {
public:
    CSPHMediaDblCtrlProxy(int a, int b);
    virtual ~CSPHMediaDblCtrlProxy();

private:
    int m_requests[2];
};

CSPHMediaDblCtrlProxy::CSPHMediaDblCtrlProxy(int a, int b)
    : CHBClient(a, b, 2, attributeInfo(), 0, m_requests)
{
}

CSPHMediaDblCtrlProxy *createCSPHMediaDblCtrlProxy(int a, int b) __asm__("FUN_0918a300");

CSPHMediaDblCtrlProxy *createCSPHMediaDblCtrlProxy(int a, int b)
{
    return new CSPHMediaDblCtrlProxy(a, b);
}
