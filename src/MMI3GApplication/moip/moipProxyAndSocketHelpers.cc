/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN12CMoipMessageaSERKS_=0x0808cde8 _ZN21CNavDevCtrlBaseConfigC1ERK9CHBString=0x0818217c _ZN14CSPNavFeatures9callback2EP15CHBWorkerRunner=0x0818337c _ZN20CHBMOSTOverIPManager18findProxyLogDeviceEhh=0x08185274 _ZN20CHBMOSTOverIPManager15findProxyDeviceEhh=0x081853b8 _ZN16CTcpClientSocket4initEiPKc=0x08c77584 _ZTV21CNavDevCtrlBaseConfig=0x09402864 _ZN14CConsoleClientC2Ev=0x08075388 _ZN9CHBStringC1EPKc=0x08078040 _ZN30CLogFuncPropUnclassifiedObjectC1EPvti=0x08186d88 _ZN30CLogFuncPropUnclassifiedObjectD1Ev=0x08186dac _ZN14CSocketAddressC1EiiPKc=0x086fbc14 _ZN14CSocketAddressD1Ev=0x086fbc68 */
#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CHBString {
    void *m_data;
public:
    CHBString(const char *s);
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
};

struct CHBMostOutMessage {
    int m_data[3];
    CHBMostOutMessage &copyHeader(const CHBMostOutMessage &other) __asm__("FUN_0808d22c");
};

struct CMostPayload {
    int m_data[6];
    CMostPayload &operator=(const CMostPayload &other) __asm__("FUN_0807d6b4");
};

class CMoipMessage {
    CHBMostOutMessage m_hdr;
    CMostPayload m_payload;
    int m_36;
    int m_40;
public:
    CMoipMessage &operator=(const CMoipMessage &other);
};

CMoipMessage &CMoipMessage::operator=(const CMoipMessage &other) {
    if (this != &other) {
        m_hdr.copyHeader(other.m_hdr);
        m_payload = other.m_payload;
        m_36 = other.m_36;
        m_40 = other.m_40;
    }
    return *this;
}

class CConsoleClient {
    int m_base[4];
public:
    CConsoleClient();
    virtual void v0();
};

class CNavDevCtrlBaseConfig;

extern const char kStrNavDevCfgCpp[] __asm__("s_09402884");
extern const char kStrNavDevEmpty[] __asm__("d_09402880");
extern CNavDevCtrlBaseConfig *g_navFeatures __asm__("d_09a328e0");

class CNavDevCtrlBaseConfig : public CConsoleClient {
    CHBString m_name;
    char m_24;
    char m_25;
    char m_26;
public:
    CNavDevCtrlBaseConfig(const CHBString &name);
};

CNavDevCtrlBaseConfig::CNavDevCtrlBaseConfig(const CHBString &name)
    : CConsoleClient(),
      m_name(kStrNavDevEmpty),
      m_24(1),
      m_25(-1),
      m_26(1) {
    if (g_navFeatures != 0) {
        hbAssertFailed(54, kStrNavDevCfgCpp);
    } else {
        m_name = name;
        g_navFeatures = this;
    }
}

class CLogFuncPropUnclassifiedObject {
    int m_data[30];
public:
    CLogFuncPropUnclassifiedObject(void *a, unsigned short b, int c);
    ~CLogFuncPropUnclassifiedObject();
};

struct CHBWorkerRunner {
    void run(CLogFuncPropUnclassifiedObject *obj) __asm__("FUN_08083618");
};

class CSPNavFeatures {
    void *m_a;
    unsigned short *m_b;
    int *m_c;
public:
    void callback2(CHBWorkerRunner *runner);
};

void CSPNavFeatures::callback2(CHBWorkerRunner *runner) {
    CLogFuncPropUnclassifiedObject obj(m_a, *m_b, *m_c);
    runner->run(&obj);
}

struct CMoipProxyLogDevice;
struct CMoipProxyDevice;

struct CMoipProxyLogDeviceEntry {
    int m_pad;
    CMoipProxyLogDevice *m_dev;
};

struct CMoipProxyDeviceEntry {
    int m_pad;
    CMoipProxyDevice *m_dev;
};

struct CMoipProxyLogDeviceMap {
    int m_data[7];
    int indexOfKey(const unsigned short &key) const __asm__("FUN_08185230");
    CMoipProxyLogDeviceEntry &at(int i) __asm__("FUN_08183b88");
};

struct CMoipProxyDeviceMap {
    int m_data[7];
    int indexOfKey(const unsigned short &key) const __asm__("FUN_08185374");
    CMoipProxyDeviceEntry &at(int i) __asm__("FUN_08183a88");
};

class CHBMOSTOverIPManager {
    char m_pad[512];
    CMoipProxyDeviceMap m_devs;
    CMoipProxyLogDeviceMap m_logDevs;
public:
    CMoipProxyLogDevice *findProxyLogDevice(unsigned char fblock, unsigned char instance);
    CMoipProxyDevice *findProxyDevice(unsigned char fblock, unsigned char instance);
};

CMoipProxyLogDevice *CHBMOSTOverIPManager::findProxyLogDevice(unsigned char fblock, unsigned char instance) {
    unsigned short key = (unsigned short)((fblock << 8) | instance);
    int idx = m_logDevs.indexOfKey(key);
    if (idx == -1) {
        return 0;
    }
    return m_logDevs.at(idx).m_dev;
}

CMoipProxyDevice *CHBMOSTOverIPManager::findProxyDevice(unsigned char fblock, unsigned char instance) {
    unsigned short key = (unsigned short)((fblock << 8) | instance);
    int idx = m_devs.indexOfKey(key);
    if (idx == -1) {
        return 0;
    }
    return m_devs.at(idx).m_dev;
}

class CSocketAddress {
    int m_data[3];
public:
    CSocketAddress(int family, int port, const char *host);
    ~CSocketAddress();
};

int hbConnect(int sock, const CSocketAddress &addr) __asm__("FUN_08c7b0dc");

class CTcpClientSocket {
    int m_pad0;
    int m_sock;
    int m_pad1;
    int m_err;
public:
    void init(int port, const char *host);
};

void CTcpClientSocket::init(int port, const char *host) {
    CSocketAddress addr(2, port, host);
    m_err = hbConnect(m_sock, addr);
}
