/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN29CSGAudioManagementClientProxyC1Eii=0x0838dddc _ZTV29CSGAudioManagementClientProxy=0x094e72a4 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0838dd8c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGAudioManagementClientProxy : public CHBClient {
public:
    CSGAudioManagementClientProxy(int a, int b);
    virtual ~CSGAudioManagementClientProxy();
};

CSGAudioManagementClientProxy::CSGAudioManagementClientProxy(int a, int b)
    : CHBClient(a, b, 5, attributeInfo(), 0, 0)
{
}

CSGAudioManagementClientProxy *createCSGAudioManagementClientProxy(int a, int b) __asm__("FUN_0838de28");

CSGAudioManagementClientProxy *createCSGAudioManagementClientProxy(int a, int b)
{
    return new CSGAudioManagementClientProxy(a, b);
}
