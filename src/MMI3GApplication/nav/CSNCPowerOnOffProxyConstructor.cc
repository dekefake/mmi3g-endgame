/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN19CSNCPowerOnOffProxyC1Eii=0x08e4d760 _ZTV19CSNCPowerOnOffProxy=0x0986ca8c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08e4d708");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSNCPowerOnOffProxy : public CHBClient {
public:
    CSNCPowerOnOffProxy(int a, int b);
    virtual ~CSNCPowerOnOffProxy();

private:
    int m_100[2];
    int m_versions[2];
};

CSNCPowerOnOffProxy::CSNCPowerOnOffProxy(int a, int b)
    : CHBClient(a, b, 8, attributeInfo(), m_versions, 0)
{
}

CSNCPowerOnOffProxy *createCSNCPowerOnOffProxy(int a, int b) __asm__("FUN_08e4d7b0");

CSNCPowerOnOffProxy *createCSNCPowerOnOffProxy(int a, int b)
{
    return new CSNCPowerOnOffProxy(a, b);
}
