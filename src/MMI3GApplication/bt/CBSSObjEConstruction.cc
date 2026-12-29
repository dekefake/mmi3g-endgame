/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV8CBSSObjE=0x095205b0 _ZN38CSGBluetoothDeviceNotificationListenerC2Ev=0x0848b154 _ZN8CBSSObjEC1Ev=0x08483ef0 _ZN8SBtItem2C1Ev=0x08484a18 */

#pragma interface

class CSGBluetoothDeviceNotificationListener {
public:
    CSGBluetoothDeviceNotificationListener();
    virtual ~CSGBluetoothDeviceNotificationListener();
};

class CBSSObjE : public CSGBluetoothDeviceNotificationListener {
public:
    CBSSObjE();
    virtual ~CBSSObjE();
};

class SBtItem2 {
public:
    SBtItem2();

    int m_0;
    int m_4;
};

CBSSObjE::CBSSObjE()
{
}

SBtItem2::SBtItem2()
{
    m_0 = 0;
    m_4 = 0;
}
