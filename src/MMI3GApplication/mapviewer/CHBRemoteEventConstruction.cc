/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CHBEventObject=0x093d5270 _ZN16CEventObjectBaseC2Ev=0x0807680c _ZN14CHBEventObjectC2Ev=0x08076060 _ZTV14CHBRemoteEvent=0x093d5270 _ZN16CRemoteEventBaseC2Ev=0x080767c0 _ZN14CHBRemoteEventC2ER14CHBInputStream=0x08076084 _ZN16CRemoteEventBaseD2Ev=0x08076774 _ZN14CHBRemoteEventD2Ev=0x080760a8 */

#pragma interface

class CHBInputStream;

class CEventObjectBase {
public:
    CEventObjectBase();
    virtual ~CEventObjectBase();
};

class CHBEventObject : public CEventObjectBase {
public:
    CHBEventObject();
    virtual ~CHBEventObject();
};

class CRemoteEventBase {
public:
    CRemoteEventBase();
    virtual ~CRemoteEventBase();
};

class CHBRemoteEvent : public CRemoteEventBase {
public:
    CHBRemoteEvent(CHBInputStream &stream);
    virtual ~CHBRemoteEvent();
};

CHBEventObject::CHBEventObject()
{
}

CHBRemoteEvent::CHBRemoteEvent(CHBInputStream &stream)
{
}

CHBRemoteEvent::~CHBRemoteEvent()
{
}
