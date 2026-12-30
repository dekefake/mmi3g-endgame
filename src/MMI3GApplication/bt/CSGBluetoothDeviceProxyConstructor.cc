/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CSGBluetoothDeviceProxyC1EPKcRK10CHBChannel=0x0848ab94 _ZTV23CSGBluetoothDeviceProxy=0x095237b0 _ZN12Attribute148C1Ev=0x0847fc84 _ZN12Attribute184C1Ev=0x0847fd40 _ZN7CHBListItEC1Ev=0x0806244c _ZN9CBTDeviceC1Ev=0x08f6e750 _ZN16CBTSDPRecordListC1Ev=0x0848012c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0848a9a0");

template <class T>
class CHBList {
public:
    CHBList();

private:
    int m_0[4];
};

struct Attribute148 {
    Attribute148();

    int m_0[9];
};

struct Attribute184 {
    Attribute184();

    int m_0[4];
};

struct CBTDevice {
    CBTDevice();

    int m_0[6];
};

struct CBTSDPRecordList {
    CBTSDPRecordList();

    int m_0[5];
};

class CSGBluetoothDeviceProxy : public CHBProxyBase {
public:
    CSGBluetoothDeviceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGBluetoothDeviceProxy();

private:
    int m_requests[12];
    Attribute148 m_148;
    Attribute184 m_184;
    CHBList<unsigned short> m_200;
    CBTDevice m_216;
    CBTSDPRecordList m_240;
    CHBString m_260;
    int m_264[1];
};

CSGBluetoothDeviceProxy::CSGBluetoothDeviceProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 24, attributeInfo(), 0, m_requests)
{
}

CSGBluetoothDeviceProxy *createCSGBluetoothDeviceProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0848ac48");

CSGBluetoothDeviceProxy *createCSGBluetoothDeviceProxy(const char *key, const CHBChannel &channel)
{
    return new CSGBluetoothDeviceProxy(key, channel);
}
