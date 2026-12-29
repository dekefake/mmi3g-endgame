/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN18CSPSwdlClientProxyC1Eii=0x086bfcbc _ZTV18CSPSwdlClientProxy=0x095c698c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_086bfc70");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPSwdlClientProxy : public CHBClient {
public:
    CSPSwdlClientProxy(int a, int b);
    virtual ~CSPSwdlClientProxy();
};

CSPSwdlClientProxy::CSPSwdlClientProxy(int a, int b)
    : CHBClient(a, b, 1, attributeInfo(), 0, 0)
{
}

CSPSwdlClientProxy *createCSPSwdlClientProxy(int a, int b) __asm__("FUN_086bfd08");

CSPSwdlClientProxy *createCSPSwdlClientProxy(int a, int b)
{
    return new CSPSwdlClientProxy(a, b);
}
