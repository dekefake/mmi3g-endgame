/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CGNetworkMasterBrokerListener=0x0985486c _ZN24CHBServiceStatusListenerD2Ev=0x0808addc _ZN29CGNetworkMasterBrokerListenerD0Ev=0x08dd9ee4 _ZdlPv=0x0807e414 _ZTV30CGNetworkMasterControlListener=0x09854880 _ZN16CHBMOSTComponentD2Ev=0x08088cf4 _ZN30CGNetworkMasterControlListenerD0Ev=0x08dd9fb4 _ZTV31CGNetworkMasterPropertyListener=0x09854854 _ZN16CMostEventClientD2Ev=0x08182f1c _ZN31CGNetworkMasterPropertyListenerD0Ev=0x08dda068 */

#pragma interface

class CHBServiceStatusListener {
public:
    virtual ~CHBServiceStatusListener();
};

class CGNetworkMasterBrokerListener : public CHBServiceStatusListener {
public:
    virtual ~CGNetworkMasterBrokerListener();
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
    virtual ~CMostEventClient();
};

class CGNetworkMasterPropertyListener : public CMostEventClient {
public:
    virtual ~CGNetworkMasterPropertyListener();
};

CGNetworkMasterBrokerListener::~CGNetworkMasterBrokerListener()
{
}

CGNetworkMasterControlListener::~CGNetworkMasterControlListener()
{
}

CGNetworkMasterPropertyListener::~CGNetworkMasterPropertyListener()
{
}
