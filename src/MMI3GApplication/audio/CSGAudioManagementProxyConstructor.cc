/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CSGAudioManagementProxyC1Eii=0x08391410 _ZTV23CSGAudioManagementProxy=0x094e754c _ZN15CForegroundDataC1Ev=0x0838ea70 _ZN11CVolumeDataC1Ev=0x0838e898 _ZN11CTrebleDataC1Ev=0x0838e8e8 _ZN9CBassDataC1Ev=0x0838e938 _ZN12CBalanceDataC1Ev=0x0838e988 _ZN10CFaderDataC1Ev=0x0838e9d8 _ZN13CSurroundDataC1Ev=0x0838ea28 _ZN12Attribute188C1Ev=0x0838ee38 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_083911ec");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CForegroundData {
    CForegroundData();

    int m_0[3];
};

struct CVolumeData {
    CVolumeData();

    int m_0[3];
};

struct CTrebleData {
    CTrebleData();

    int m_0[3];
};

struct CBassData {
    CBassData();

    int m_0[3];
};

struct CBalanceData {
    CBalanceData();

    int m_0[3];
};

struct CFaderData {
    CFaderData();

    int m_0[3];
};

struct CSurroundData {
    CSurroundData();

    int m_0[3];
};

struct Attribute188 {
    Attribute188();

    int m_0[7];
};

class CSGAudioManagementProxy : public CHBClient {
public:
    CSGAudioManagementProxy(int a, int b);
    virtual ~CSGAudioManagementProxy();

private:
    int m_100[1];
    CForegroundData m_104;
    CVolumeData m_116;
    CTrebleData m_128;
    CBassData m_140;
    CBalanceData m_152;
    CFaderData m_164;
    CSurroundData m_176;
    Attribute188 m_188;
    int m_versions[9];
    int m_requests[12];
};

CSGAudioManagementProxy::CSGAudioManagementProxy(int a, int b)
    : CHBClient(a, b, 49, attributeInfo(), m_versions, m_requests)
{
}

CSGAudioManagementProxy *createCSGAudioManagementProxy(int a, int b) __asm__("FUN_083914ec");

CSGAudioManagementProxy *createCSGAudioManagementProxy(int a, int b)
{
    return new CSGAudioManagementProxy(a, b);
}
