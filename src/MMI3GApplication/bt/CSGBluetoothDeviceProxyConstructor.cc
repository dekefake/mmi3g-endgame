/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CSGBluetoothDeviceProxyC1Eii=0x0848ab94 _ZTV23CSGBluetoothDeviceProxy=0x095237b0 _ZN12Attribute148C1Ev=0x0847fc84 _ZN12Attribute184C1Ev=0x0847fd40 _ZN7CHBListItEC1Ev=0x0806244c _ZN9CBTDeviceC1Ev=0x08f6e750 _ZN16CBTSDPRecordListC1Ev=0x0848012c */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0848a9a0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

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

class CSGBluetoothDeviceProxy : public CHBClient {
public:
    CSGBluetoothDeviceProxy(int a, int b);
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

CSGBluetoothDeviceProxy::CSGBluetoothDeviceProxy(int a, int b)
    : CHBClient(a, b, 24, attributeInfo(), 0, m_requests)
{
}

CSGBluetoothDeviceProxy *createCSGBluetoothDeviceProxy(int a, int b) __asm__("FUN_0848ac48");

CSGBluetoothDeviceProxy *createCSGBluetoothDeviceProxy(int a, int b)
{
    return new CSGBluetoothDeviceProxy(a, b);
}
