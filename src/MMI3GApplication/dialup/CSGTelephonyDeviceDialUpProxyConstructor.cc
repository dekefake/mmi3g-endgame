/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN29CSGTelephonyDeviceDialUpProxyC1Eii=0x08fdd48c _ZTV29CSGTelephonyDeviceDialUpProxy=0x0996ff2c _ZN11SDialUpModeC1Ev=0x08f7baec _ZN16CGPRSContextListC1Ev=0x0849e810 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08fdd33c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct SDialUpMode {
    SDialUpMode();

    int m_0[2];
};

struct CGPRSContextList {
    CGPRSContextList();

    int m_0[9];
};

class CSGTelephonyDeviceDialUpProxy : public CHBClient {
public:
    CSGTelephonyDeviceDialUpProxy(int a, int b);
    virtual ~CSGTelephonyDeviceDialUpProxy();

private:
    SDialUpMode m_100;
    int m_versions[1];
    int m_requests[3];
    CGPRSContextList m_124;
};

CSGTelephonyDeviceDialUpProxy::CSGTelephonyDeviceDialUpProxy(int a, int b)
    : CHBClient(a, b, 10, attributeInfo(), m_versions, m_requests)
{
}

CSGTelephonyDeviceDialUpProxy *createCSGTelephonyDeviceDialUpProxy(int a, int b) __asm__("FUN_08fdd4f4");

CSGTelephonyDeviceDialUpProxy *createCSGTelephonyDeviceDialUpProxy(int a, int b)
{
    return new CSGTelephonyDeviceDialUpProxy(a, b);
}
