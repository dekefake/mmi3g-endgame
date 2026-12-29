/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN15CSNCNavMapProxyC1Eii=0x081dbe58 _ZTV15CSNCNavMapProxy=0x0940f728 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN13CZoomPositionC1Ev=0x081db950 _ZN12CProxyHandleC1Ev=0x08defd08 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_081dbdfc");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHBMemoryStream {
    CHBMemoryStream();

    int m_0[6];
};

struct CZoomPosition {
    CZoomPosition();

    int m_0[5];
};

struct CProxyHandle {
    CProxyHandle();

    int m_0[7];
};

class CSNCNavMapProxy : public CHBClient {
public:
    CSNCNavMapProxy(int a, int b);
    virtual ~CSNCNavMapProxy();

private:
    CHBMemoryStream m_100;
    CZoomPosition m_124;
    int m_versions[2];
    int m_requests[6];
    CProxyHandle m_176;
    CHBMemoryStream m_204;
};

CSNCNavMapProxy::CSNCNavMapProxy(int a, int b)
    : CHBClient(a, b, 8, attributeInfo(), m_versions, m_requests)
{
}

CSNCNavMapProxy *createCSNCNavMapProxy(int a, int b) __asm__("FUN_081dbee4");

CSNCNavMapProxy *createCSNCNavMapProxy(int a, int b)
{
    return new CSNCNavMapProxy(a, b);
}
