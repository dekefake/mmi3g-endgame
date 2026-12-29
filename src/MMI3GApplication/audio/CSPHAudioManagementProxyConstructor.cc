/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN24CSPHAudioManagementProxyC1Eii=0x09131fec _ZTV24CSPHAudioManagementProxy=0x099d266c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09131f90");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHAudioManagementProxy : public CHBClient {
public:
    CSPHAudioManagementProxy(int a, int b);
    virtual ~CSPHAudioManagementProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[6];
};

CSPHAudioManagementProxy::CSPHAudioManagementProxy(int a, int b)
    : CHBClient(a, b, 14, attributeInfo(), m_versions, m_requests)
{
}

CSPHAudioManagementProxy *createCSPHAudioManagementProxy(int a, int b) __asm__("FUN_0913203c");

CSPHAudioManagementProxy *createCSPHAudioManagementProxy(int a, int b)
{
    return new CSPHAudioManagementProxy(a, b);
}
