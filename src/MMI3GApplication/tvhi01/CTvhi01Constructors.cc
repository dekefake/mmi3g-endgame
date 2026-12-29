/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGTelCallHandlerC2EP22CTelephoneFblockAccessP20CTelephonyStubAccess=0x08412d04 _ZN22CPNADTelLogDevListenerC1Ev=0x0842441c _ZN22CPNADTelStartupHandlerC1Eii=0x08423fec _ZN24CNADGeneralHandlerObjectC1Ev=0x084235d8 _ZN25CGTelNotificationsHandlerC2EP20CTelephonyStubAccessP22CTelephoneFblockAccess=0x084155b0 _ZN26CPNADTelLogDevListenerBaseC2Ev=0x0840cfac _ZN26CPNADTelStartupHandlerBaseC2Ev=0x08415b70 _ZN27CNADTelStartupHandlerObjectC1EP20CTelephonyStubAccessP22CTelephoneFblockAccess=0x08423c0c _ZN28CNADGeneralHandlerObjectBaseC2Ev=0x08416a8c _ZN35CNADTelStartupHandlerTelCallHandlerC1EP22CTelephoneFblockAccessP20CTelephonyStubAccess=0x08423ae4 _ZTV22CPNADTelLogDevListener=0x0950f0b8 _ZTV22CPNADTelStartupHandler=0x0950eee8 _ZTV24CNADGeneralHandlerObject=0x0950e9d4 _ZTV27CNADTelStartupHandlerObject=0x0950eea8 _ZTV35CNADTelStartupHandlerTelCallHandler=0x0950ed88 */
#pragma interface

class CGTelCallHandler;
class CGTelNotificationsHandler;
class CNADGeneralHandlerObject;
class CNADGeneralHandlerObjectBase;
class CNADTelStartupHandlerObject;
class CNADTelStartupHandlerTelCallHandler;
class CPNADTelLogDevListener;
class CPNADTelLogDevListenerBase;
class CPNADTelStartupHandler;
class CPNADTelStartupHandlerBase;
class CTelephoneFblockAccess;
class CTelephonyStubAccess;

class CNADGeneralHandlerObjectBase {
public:
    CNADGeneralHandlerObjectBase();
    virtual ~CNADGeneralHandlerObjectBase();
};

class CNADGeneralHandlerObject : public CNADGeneralHandlerObjectBase {
public:
    virtual ~CNADGeneralHandlerObject();
    CNADGeneralHandlerObject();
};

class CGTelCallHandler {
public:
    CGTelCallHandler(CTelephoneFblockAccess *, CTelephonyStubAccess *);
    virtual ~CGTelCallHandler();
};

class CNADTelStartupHandlerTelCallHandler : public CGTelCallHandler {
public:
    virtual ~CNADTelStartupHandlerTelCallHandler();
    CNADTelStartupHandlerTelCallHandler(CTelephoneFblockAccess *telephoneFblockAccess, CTelephonyStubAccess *telephonyStubAccess);
};

class CGTelNotificationsHandler {
public:
    CGTelNotificationsHandler(CTelephonyStubAccess *, CTelephoneFblockAccess *);
    virtual ~CGTelNotificationsHandler();
};

class CNADTelStartupHandlerObject : public CGTelNotificationsHandler {
public:
    virtual ~CNADTelStartupHandlerObject();
    CNADTelStartupHandlerObject(CTelephonyStubAccess *telephonyStubAccess, CTelephoneFblockAccess *telephoneFblockAccess);
};

class CPNADTelStartupHandlerBase {
public:
    CPNADTelStartupHandlerBase();
    virtual ~CPNADTelStartupHandlerBase();
};

class CPNADTelStartupHandler : public CPNADTelStartupHandlerBase {
public:
    virtual ~CPNADTelStartupHandler();
    CPNADTelStartupHandler(int value2, int value);

    int m_4[3];
    int m_16;
};

class CPNADTelLogDevListenerBase {
public:
    CPNADTelLogDevListenerBase();
    virtual ~CPNADTelLogDevListenerBase();
};

class CPNADTelLogDevListener : public CPNADTelLogDevListenerBase {
public:
    virtual ~CPNADTelLogDevListener();
    CPNADTelLogDevListener();
};

CNADGeneralHandlerObject::CNADGeneralHandlerObject()
{
}

CNADTelStartupHandlerTelCallHandler::CNADTelStartupHandlerTelCallHandler(CTelephoneFblockAccess *telephoneFblockAccess, CTelephonyStubAccess *telephonyStubAccess)
    : CGTelCallHandler(telephoneFblockAccess, telephonyStubAccess)
{
}

CNADTelStartupHandlerObject::CNADTelStartupHandlerObject(CTelephonyStubAccess *telephonyStubAccess, CTelephoneFblockAccess *telephoneFblockAccess)
    : CGTelNotificationsHandler(telephonyStubAccess, telephoneFblockAccess)
{
}

CPNADTelStartupHandler::CPNADTelStartupHandler(int value2, int value)
{
    m_16 = value + 744;
}

CPNADTelLogDevListener::CPNADTelLogDevListener()
{
}
