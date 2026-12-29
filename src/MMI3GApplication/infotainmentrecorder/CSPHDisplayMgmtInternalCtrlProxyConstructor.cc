/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN32CSPHDisplayMgmtInternalCtrlProxyC1Eii=0x088d2c8c _ZTV32CSPHDisplayMgmtInternalCtrlProxy=0x096a5508 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_088d2c3c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHDisplayMgmtInternalCtrlProxy : public CHBClient {
public:
    CSPHDisplayMgmtInternalCtrlProxy(int a, int b);
    virtual ~CSPHDisplayMgmtInternalCtrlProxy();
};

CSPHDisplayMgmtInternalCtrlProxy::CSPHDisplayMgmtInternalCtrlProxy(int a, int b)
    : CHBClient(a, b, 2, attributeInfo(), 0, 0)
{
}

CSPHDisplayMgmtInternalCtrlProxy *createCSPHDisplayMgmtInternalCtrlProxy(int a, int b) __asm__("FUN_088d2cd8");

CSPHDisplayMgmtInternalCtrlProxy *createCSPHDisplayMgmtInternalCtrlProxy(int a, int b)
{
    return new CSPHDisplayMgmtInternalCtrlProxy(a, b);
}
