/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN20CSGDriveControlProxyC1Eii=0x0844a49c _ZTV20CSGDriveControlProxy=0x0951b698 _ZN16CDriveLoaderInfoC1Ev=0x08f6fa48 _ZN15CAudioDriveInfoC1Ev=0x08f6fb84 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0844a440");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CDriveLoaderInfo {
    CDriveLoaderInfo();

    int m_0[13];
};

struct CAudioDriveInfo {
    CAudioDriveInfo();

    int m_0[12];
};

class CSGDriveControlProxy : public CHBClient {
public:
    CSGDriveControlProxy(int a, int b);
    virtual ~CSGDriveControlProxy();

private:
    int m_requests[12];
    CDriveLoaderInfo m_148;
    CAudioDriveInfo m_200;
};

CSGDriveControlProxy::CSGDriveControlProxy(int a, int b)
    : CHBClient(a, b, 19, attributeInfo(), 0, m_requests)
{
}

CSGDriveControlProxy *createCSGDriveControlProxy(int a, int b) __asm__("FUN_0844a510");

CSGDriveControlProxy *createCSGDriveControlProxy(int a, int b)
{
    return new CSGDriveControlProxy(a, b);
}
