/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN25CSPHCarParkingSystemProxyC1Eii=0x0915e69c _ZTV25CSPHCarParkingSystemProxy=0x099d4880 _ZN12Attribute100C1Ev=0x0915c828 _ZN12Attribute152C1Ev=0x0915c8f4 _ZN12Attribute168C1Ev=0x0915c978 _ZN12Attribute196C1Ev=0x0915c9fc */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0915e640");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute100 {
    Attribute100();

    int m_0[13];
};

struct Attribute152 {
    Attribute152();

    int m_0[4];
};

struct Attribute168 {
    Attribute168();

    int m_0[7];
};

struct Attribute196 {
    Attribute196();

    int m_0[6];
};

class CSPHCarParkingSystemProxy : public CHBClient {
public:
    CSPHCarParkingSystemProxy(int a, int b);
    virtual ~CSPHCarParkingSystemProxy();

private:
    Attribute100 m_100;
    Attribute152 m_152;
    Attribute168 m_168;
    Attribute196 m_196;
    int m_versions[16];
    int m_requests[4];
};

CSPHCarParkingSystemProxy::CSPHCarParkingSystemProxy(int a, int b)
    : CHBClient(a, b, 34, attributeInfo(), m_versions, m_requests)
{
}

CSPHCarParkingSystemProxy *createCSPHCarParkingSystemProxy(int a, int b) __asm__("FUN_0915e734");

CSPHCarParkingSystemProxy *createCSPHCarParkingSystemProxy(int a, int b)
{
    return new CSPHCarParkingSystemProxy(a, b);
}
