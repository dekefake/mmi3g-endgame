/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN17CSPHTIMTunerProxyC1Eii=0x091b90b4 _ZTV17CSPHTIMTunerProxy=0x099da2c8 _ZN12Attribute100C1Ev=0x091b80e0 _ZN12Attribute128C1Ev=0x091b8248 _ZN12Attribute148C1Ev=0x0907c4da _ZN12Attribute156C1Ev=0x0907c4f2 _ZN21CTIMRecordingSettingsC1Ev=0x0907c508 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091b8f60");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute100 {
    Attribute100();

    int m_0[7];
};

struct Attribute128 {
    Attribute128();

    int m_0[5];
};

struct Attribute148 {
    Attribute148();

    int m_0[2];
};

struct Attribute156 {
    Attribute156();

    int m_0[2];
};

struct CTIMRecordingSettings {
    CTIMRecordingSettings();

    int m_0[2];
};

class CSPHTIMTunerProxy : public CHBClient {
public:
    CSPHTIMTunerProxy(int a, int b);
    virtual ~CSPHTIMTunerProxy();

private:
    Attribute100 m_100;
    Attribute128 m_128;
    Attribute148 m_148;
    Attribute156 m_156;
    CTIMRecordingSettings m_164;
    int m_versions[6];
    int m_requests[2];
};

CSPHTIMTunerProxy::CSPHTIMTunerProxy(int a, int b)
    : CHBClient(a, b, 10, attributeInfo(), m_versions, m_requests)
{
}

CSPHTIMTunerProxy *createCSPHTIMTunerProxy(int a, int b) __asm__("FUN_091b9160");

CSPHTIMTunerProxy *createCSPHTIMTunerProxy(int a, int b)
{
    return new CSPHTIMTunerProxy(a, b);
}
