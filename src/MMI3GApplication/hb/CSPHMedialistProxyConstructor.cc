/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN18CSPHMedialistProxyC1Eii=0x0918d9cc _ZTV18CSPHMedialistProxy=0x099d77a8 _ZN11CMediumListC1Ev=0x0876da4c _ZN19CMediaListModelDataC1Ev=0x0918c9fc _ZN19CPlaybackDeviceListC1Ev=0x0876e58c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0918d858");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CMediumList {
    CMediumList();

    int m_0[17];
};

struct CMediaListModelData {
    CMediaListModelData();

    int m_0[12];
};

struct CPlaybackDeviceList {
    CPlaybackDeviceList();

    int m_0[8];
};

class CSPHMedialistProxy : public CHBClient {
public:
    CSPHMedialistProxy(int a, int b);
    virtual ~CSPHMedialistProxy();

private:
    CMediumList m_100;
    CMediaListModelData m_168;
    CPlaybackDeviceList m_216;
    int m_versions[5];
};

CSPHMedialistProxy::CSPHMedialistProxy(int a, int b)
    : CHBClient(a, b, 9, attributeInfo(), m_versions, 0)
{
}

CSPHMedialistProxy *createCSPHMedialistProxy(int a, int b) __asm__("FUN_0918da50");

CSPHMedialistProxy *createCSPHMedialistProxy(int a, int b)
{
    return new CSPHMedialistProxy(a, b);
}
