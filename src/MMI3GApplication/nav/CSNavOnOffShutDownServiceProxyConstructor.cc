/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN30CSNavOnOffShutDownServiceProxyC1Eii=0x08e452d8 _ZTV30CSNavOnOffShutDownServiceProxy=0x0986bc74 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08e45288");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSNavOnOffShutDownServiceProxy : public CHBClient {
public:
    CSNavOnOffShutDownServiceProxy(int a, int b);
    virtual ~CSNavOnOffShutDownServiceProxy();

private:
    int m_100[1];
    int m_versions[1];
};

CSNavOnOffShutDownServiceProxy::CSNavOnOffShutDownServiceProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), m_versions, 0)
{
}

CSNavOnOffShutDownServiceProxy *createCSNavOnOffShutDownServiceProxy(int a, int b) __asm__("FUN_08e45328");

CSNavOnOffShutDownServiceProxy *createCSNavOnOffShutDownServiceProxy(int a, int b)
{
    return new CSNavOnOffShutDownServiceProxy(a, b);
}
