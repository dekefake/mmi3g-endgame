/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN18CSGMicrophoneProxyC1Eii=0x08fb6058 _ZTV18CSGMicrophoneProxy=0x099520dc _ZN12Attribute116C1Ev=0x08f73bcc */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08fb6008");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute116 {
    Attribute116();

    int m_0[4];
};

class CSGMicrophoneProxy : public CHBClient {
public:
    CSGMicrophoneProxy(int a, int b);
    virtual ~CSGMicrophoneProxy();

private:
    int m_100[4];
    Attribute116 m_116;
    int m_versions[5];
};

CSGMicrophoneProxy::CSGMicrophoneProxy(int a, int b)
    : CHBClient(a, b, 8, attributeInfo(), m_versions, 0)
{
}

CSGMicrophoneProxy *createCSGMicrophoneProxy(int a, int b) __asm__("FUN_08fb60b8");

CSGMicrophoneProxy *createCSGMicrophoneProxy(int a, int b)
{
    return new CSGMicrophoneProxy(a, b);
}
