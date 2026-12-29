/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN15CSPDiagHddProxyC1Eii=0x09080d08 _ZTV15CSPDiagHddProxy=0x0998e76c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09080cc0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPDiagHddProxy : public CHBClient {
public:
    CSPDiagHddProxy(int a, int b);
    virtual ~CSPDiagHddProxy();
};

CSPDiagHddProxy::CSPDiagHddProxy(int a, int b)
    : CHBClient(a, b, 0, attributeInfo(), 0, 0)
{
}

CSPDiagHddProxy *createCSPDiagHddProxy(int a, int b) __asm__("FUN_09080d54");

CSPDiagHddProxy *createCSPDiagHddProxy(int a, int b)
{
    return new CSPDiagHddProxy(a, b);
}
