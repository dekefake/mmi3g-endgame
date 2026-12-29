/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CGNetworkMasterControlListener=0x09854880 _ZN20CMostControlListenerC2Ev=0x08088cd0 _ZN30CGNetworkMasterControlListenerC1EP31CGDeviceNetworkMasterController=0x08dd9f88 */

#pragma interface

class CGDeviceNetworkMasterController;

class CMostControlListener {
public:
    CMostControlListener();
    virtual ~CMostControlListener();

    int m_4[3];
};

class CGNetworkMasterControlListener : public CMostControlListener {
public:
    CGNetworkMasterControlListener(CGDeviceNetworkMasterController *deviceNetworkMasterController);
    virtual ~CGNetworkMasterControlListener();

private:
    CGDeviceNetworkMasterController *m_16;
};

CGNetworkMasterControlListener::CGNetworkMasterControlListener(CGDeviceNetworkMasterController *deviceNetworkMasterController)
{
    m_16 = deviceNetworkMasterController;
}
