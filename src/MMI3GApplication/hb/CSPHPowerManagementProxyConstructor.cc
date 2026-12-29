/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN24CSPHPowerManagementProxyC1Eii=0x0919d49c _ZTV24CSPHPowerManagementProxy=0x099d8964 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0919d44c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHPowerManagementProxy : public CHBClient {
public:
    CSPHPowerManagementProxy(int a, int b);
    virtual ~CSPHPowerManagementProxy();

private:
    int m_100[1];
    int m_versions[1];
};

CSPHPowerManagementProxy::CSPHPowerManagementProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), m_versions, 0)
{
}

CSPHPowerManagementProxy *createCSPHPowerManagementProxy(int a, int b) __asm__("FUN_0919d4ec");

CSPHPowerManagementProxy *createCSPHPowerManagementProxy(int a, int b)
{
    return new CSPHPowerManagementProxy(a, b);
}
