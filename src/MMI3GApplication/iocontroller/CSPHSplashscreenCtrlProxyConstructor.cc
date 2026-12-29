/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN25CSPHSplashscreenCtrlProxyC1Eii=0x088d3df4 _ZTV25CSPHSplashscreenCtrlProxy=0x096a5700 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_088d3da0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHSplashscreenCtrlProxy : public CHBClient {
public:
    CSPHSplashscreenCtrlProxy(int a, int b);
    virtual ~CSPHSplashscreenCtrlProxy();
};

CSPHSplashscreenCtrlProxy::CSPHSplashscreenCtrlProxy(int a, int b)
    : CHBClient(a, b, 2, attributeInfo(), 0, 0)
{
}

CSPHSplashscreenCtrlProxy *createCSPHSplashscreenCtrlProxy(int a, int b) __asm__("FUN_088d3e40");

CSPHSplashscreenCtrlProxy *createCSPHSplashscreenCtrlProxy(int a, int b)
{
    return new CSPHSplashscreenCtrlProxy(a, b);
}
