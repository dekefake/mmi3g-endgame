/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CSGDeviceDataProxyC1EPKcRK10CHBChannel=0x084cf08c _ZTV18CSGDeviceDataProxy=0x0953c83c _ZN11StorageListC1Ev=0x084be93c _ZN7CHBListIiEC1Ev=0x08099b5c _ZN12Attribute216C1Ev=0x084beb80 _ZN12Attribute232C1Ev=0x084bec3c _ZN12Attribute248C1Ev=0x084cee98 _ZN12Attribute264C1Ev=0x084ceeb0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_084cee3c");

template <class T>
class CHBList {
public:
    CHBList();

private:
    int m_0[4];
};

struct StorageList {
    StorageList();

    int m_0[4];
};

struct Attribute216 {
    Attribute216();

    int m_0[4];
};

struct Attribute232 {
    Attribute232();

    int m_0[4];
};

struct Attribute248 {
    Attribute248();

    int m_0[4];
};

struct Attribute264 {
    Attribute264();

    int m_0[4];
};

class CSGDeviceDataProxy : public CHBProxyBase {
public:
    CSGDeviceDataProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGDeviceDataProxy();

private:
    int m_100[3];
    int m_versions[3];
    int m_requests[15];
    StorageList m_184;
    CHBList<int> m_200;
    Attribute216 m_216;
    Attribute232 m_232;
    Attribute248 m_248;
    Attribute264 m_264;
    CHBList<int> m_280;
    CHBList<int> m_296;
    int m_312[5];
};

CSGDeviceDataProxy::CSGDeviceDataProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 27, attributeInfo(), m_versions, m_requests)
{
}

CSGDeviceDataProxy *createCSGDeviceDataProxy(const char *key, const CHBChannel &channel) __asm__("FUN_084cf158");

CSGDeviceDataProxy *createCSGDeviceDataProxy(const char *key, const CHBChannel &channel)
{
    return new CSGDeviceDataProxy(key, channel);
}
