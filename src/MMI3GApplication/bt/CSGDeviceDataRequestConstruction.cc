/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN11StorageListD1Ev=0x084bea9c _ZN20CSGDeviceDataRequestD1Ev=0x084d0908 _ZN11StorageListC1Ev=0x084be93c _ZN20CSGDeviceDataRequestC1Ev=0x084d09a4 */
#include "CHBString.h"

class StorageList {
public:
    StorageList();
    ~StorageList();

    int m_0;
};

class CSGDeviceDataRequest {
public:
    CSGDeviceDataRequest();
    ~CSGDeviceDataRequest();

private:
    int m_0;
    StorageList m_4;
    int m_8[8];
    CHBString m_40;
    CHBString m_44;
};

CSGDeviceDataRequest::~CSGDeviceDataRequest()
{
}

CSGDeviceDataRequest::CSGDeviceDataRequest()
{
}
