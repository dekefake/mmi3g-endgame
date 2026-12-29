/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN37CSPHInfotainmentRecorderInternalProxyC1Eii=0x0917febc _ZTV37CSPHInfotainmentRecorderInternalProxy=0x099d6a28 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0917fe70");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHInfotainmentRecorderInternalProxy : public CHBClient {
public:
    CSPHInfotainmentRecorderInternalProxy(int a, int b);
    virtual ~CSPHInfotainmentRecorderInternalProxy();
};

CSPHInfotainmentRecorderInternalProxy::CSPHInfotainmentRecorderInternalProxy(int a, int b)
    : CHBClient(a, b, 1, attributeInfo(), 0, 0)
{
}

CSPHInfotainmentRecorderInternalProxy *createCSPHInfotainmentRecorderInternalProxy(int a, int b) __asm__("FUN_0917ff08");

CSPHInfotainmentRecorderInternalProxy *createCSPHInfotainmentRecorderInternalProxy(int a, int b)
{
    return new CSPHInfotainmentRecorderInternalProxy(a, b);
}
