/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN19CHBMOSTControlProxyC1Eii=0x080887b0 _ZTV19CHBMOSTControlProxy=0x093d6cb4 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08088758");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CHBMOSTControlProxy : public CHBClient {
public:
    CHBMOSTControlProxy(int a, int b);
    virtual ~CHBMOSTControlProxy();

private:
    int m_100[2];
    int m_versions[2];
    int m_requests[2];
};

CHBMOSTControlProxy::CHBMOSTControlProxy(int a, int b)
    : CHBClient(a, b, 8, attributeInfo(), m_versions, m_requests)
{
}

CHBMOSTControlProxy *createCHBMOSTControlProxy(int a, int b) __asm__("FUN_08088800");

CHBMOSTControlProxy *createCHBMOSTControlProxy(int a, int b)
{
    return new CHBMOSTControlProxy(a, b);
}
