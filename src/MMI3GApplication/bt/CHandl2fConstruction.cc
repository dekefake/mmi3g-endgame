/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV8CHandl2f=0x09539ce4 _ZN31CSGTelephonyDevicePhoneListenerC2Ev=0x084d9348 _ZN8CHandl2fC1Ev=0x084c23f4 */

#pragma interface

class CSGTelephonyDevicePhoneListener {
public:
    CSGTelephonyDevicePhoneListener();
    virtual ~CSGTelephonyDevicePhoneListener();
};

class CHandl2f : public CSGTelephonyDevicePhoneListener {
public:
    CHandl2f();
    virtual ~CHandl2f();
};

CHandl2f::CHandl2f()
{
}
