/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CTmcOnRouteServiceEventReceiver=0x0998a7f0 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN31CTmcOnRouteServiceEventReceiverC1Ev=0x0905d87c _ZTV24CTmcOnRouteServiceObject=0x0998a804 _ZN28CTmcOnRouteServiceObjectBaseC2Ev=0x0905d9a8 _ZN24CTmcOnRouteServiceObjectC1Ev=0x0905da00 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CTmcOnRouteServiceEventReceiver : public CHBEventReceiver {
public:
    CTmcOnRouteServiceEventReceiver();
    virtual ~CTmcOnRouteServiceEventReceiver();
};

class CTmcOnRouteServiceObjectBase {
public:
    CTmcOnRouteServiceObjectBase();
    virtual ~CTmcOnRouteServiceObjectBase();
};

class CTmcOnRouteServiceObject : public CTmcOnRouteServiceObjectBase {
public:
    CTmcOnRouteServiceObject();
    virtual ~CTmcOnRouteServiceObject();
};

CTmcOnRouteServiceEventReceiver::CTmcOnRouteServiceEventReceiver()
{
}

CTmcOnRouteServiceObject::CTmcOnRouteServiceObject()
{
}
