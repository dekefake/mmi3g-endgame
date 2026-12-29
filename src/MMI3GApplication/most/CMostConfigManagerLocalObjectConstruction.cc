/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CMostConfigManagerLocalObject2=0x093d38d4 _ZN42CMostConfigManagerLocalServiceRequestEventD2Ev=0x08065464 _ZN30CMostConfigManagerLocalObject2D1Ev=0x080654e4 _ZN30CMostConfigManagerLocalObject2D0Ev=0x080654b8 _ZdlPv=0x0807e414 _ZN30CMostConfigManagerLocalObject2D2Ev=0x08065504 _ZTV29CMostConfigManagerLocalObject=0x093d38a8 _ZN29CMostConfigManagerLocalObjectD1Ev=0x08065890 _ZN29CMostConfigManagerLocalObjectD0Ev=0x080658b0 */

#pragma interface

class CMostConfigManagerLocalServiceRequestEvent {
public:
    virtual ~CMostConfigManagerLocalServiceRequestEvent();
};

class CMostConfigManagerLocalObject2 : public CMostConfigManagerLocalServiceRequestEvent {
public:
    virtual ~CMostConfigManagerLocalObject2();
};

class CMostConfigManagerLocalObject : public CMostConfigManagerLocalObject2 {
public:
    virtual ~CMostConfigManagerLocalObject();
};

CMostConfigManagerLocalObject2::~CMostConfigManagerLocalObject2()
{
}

CMostConfigManagerLocalObject::~CMostConfigManagerLocalObject()
{
}
