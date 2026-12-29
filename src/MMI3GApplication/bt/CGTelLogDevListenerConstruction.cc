/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CPBTPhoneEventBase=0x0950792c _ZN18CPBTPhoneEventBaseD2Ev=0x0840a528 _ZTV19CGTelLogDevListener=0x09507970 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN19CGTelLogDevListenerD2Ev=0x0840cd88 */

#pragma interface

class CGTelLogDevListener;

class CDTCPSinkLogDev {
public:
    void removeClient(CGTelLogDevListener *client) __asm__("FUN_08c6f068");
    void removeFunctionHandler(CGTelLogDevListener *handler) __asm__("FUN_08c6f160");
};

class CMostEventClient {
public:
    virtual ~CMostEventClient();

    int m_4[4];
};

class CGTelLogDevListener : public CMostEventClient {
public:
    virtual ~CGTelLogDevListener();

    CDTCPSinkLogDev *m_20;
};

class CPBTPhoneEventBase {
public:
    virtual ~CPBTPhoneEventBase();
};

CPBTPhoneEventBase::~CPBTPhoneEventBase()
{
}

CGTelLogDevListener::~CGTelLogDevListener()
{
    m_20->removeFunctionHandler(this);
    m_20->removeClient(this);
}
