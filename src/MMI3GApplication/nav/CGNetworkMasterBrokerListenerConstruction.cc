/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CGNetworkMasterBrokerListener=0x0985486c _ZN24CHBServiceStatusListenerD2Ev=0x0808addc _ZN29CGNetworkMasterBrokerListenerD1Ev=0x08dd9e98 _ZN24CHBServiceStatusListenerC2Ev=0x0808adb8 _ZN29CGNetworkMasterBrokerListenerC1EP31CGDeviceNetworkMasterController=0x08dd9eb8 _ZTV30CGNetworkMasterControlListener=0x09854880 _ZN16CHBMOSTComponentD2Ev=0x08088cf4 _ZN30CGNetworkMasterControlListenerD1Ev=0x08dd9f68 _ZTV31CGNetworkMasterPropertyListener=0x09854854 _ZN16CMostEventClientD2Ev=0x08182f1c _ZN31CGNetworkMasterPropertyListenerD1Ev=0x08dda094 _ZN16CMostEventClientC2Ev=0x08182f60 _ZN31CGNetworkMasterPropertyListenerC1EP31CGDeviceNetworkMasterController=0x08dda1cc _ZN15CHBDeviceIDDataC1Ev=0x08dda870 */

#pragma interface

class CGDeviceNetworkMasterController;

class CHBServiceStatusListener {
public:
    CHBServiceStatusListener();
    virtual ~CHBServiceStatusListener();

    int m_4[3];
};

class CGNetworkMasterBrokerListener : public CHBServiceStatusListener {
public:
    CGNetworkMasterBrokerListener(CGDeviceNetworkMasterController *deviceNetworkMasterController);
    virtual ~CGNetworkMasterBrokerListener();

    CGDeviceNetworkMasterController *m_16;
};

class CHBMOSTComponent {
public:
    virtual ~CHBMOSTComponent();
};

class CGNetworkMasterControlListener : public CHBMOSTComponent {
public:
    virtual ~CGNetworkMasterControlListener();
};

class CMostEventClient {
public:
    CMostEventClient();
    virtual ~CMostEventClient();

    int m_4[3];
};

class CGNetworkMasterPropertyListener : public CMostEventClient {
public:
    CGNetworkMasterPropertyListener(CGDeviceNetworkMasterController *deviceNetworkMasterController);
    virtual ~CGNetworkMasterPropertyListener();

    CGDeviceNetworkMasterController *m_16;
};

class CHBDeviceIDData {
public:
    CHBDeviceIDData();

    short m_0;
};

CGNetworkMasterBrokerListener::~CGNetworkMasterBrokerListener()
{
}

CGNetworkMasterBrokerListener::CGNetworkMasterBrokerListener(CGDeviceNetworkMasterController *deviceNetworkMasterController)
{
    m_16 = deviceNetworkMasterController;
}

CGNetworkMasterControlListener::~CGNetworkMasterControlListener()
{
}

CGNetworkMasterPropertyListener::~CGNetworkMasterPropertyListener()
{
}

CGNetworkMasterPropertyListener::CGNetworkMasterPropertyListener(CGDeviceNetworkMasterController *deviceNetworkMasterController)
{
    m_16 = deviceNetworkMasterController;
}

CHBDeviceIDData::CHBDeviceIDData()
{
    m_0 = -1;
}
