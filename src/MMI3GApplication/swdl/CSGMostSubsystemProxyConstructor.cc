/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN21CSGMostSubsystemProxyC1Eii=0x08dd3cc8 _ZTV21CSGMostSubsystemProxy=0x098523ac */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08dd3c80");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGMostSubsystemProxy : public CHBClient {
public:
    CSGMostSubsystemProxy(int a, int b);
    virtual ~CSGMostSubsystemProxy();

private:
    int m_100[1];
    int m_versions[1];
};

CSGMostSubsystemProxy::CSGMostSubsystemProxy(int a, int b)
    : CHBClient(a, b, 1, attributeInfo(), m_versions, 0)
{
}

CSGMostSubsystemProxy *createCSGMostSubsystemProxy(int a, int b) __asm__("FUN_08dd3d18");

CSGMostSubsystemProxy *createCSGMostSubsystemProxy(int a, int b)
{
    return new CSGMostSubsystemProxy(a, b);
}
