/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CMostConfigManagerLocalObject2=0x093d38d4 _ZN42CMostConfigManagerLocalServiceRequestEventC2Ev=0x0806542c _ZN30CMostConfigManagerLocalObject2C1Ev=0x08065494 */

#pragma interface

class CMostConfigManagerLocalServiceRequestEvent {
public:
    CMostConfigManagerLocalServiceRequestEvent();
    virtual ~CMostConfigManagerLocalServiceRequestEvent();
};

class CMostConfigManagerLocalObject2 : public CMostConfigManagerLocalServiceRequestEvent {
public:
    CMostConfigManagerLocalObject2();
    virtual ~CMostConfigManagerLocalObject2();
};

CMostConfigManagerLocalObject2::CMostConfigManagerLocalObject2()
{
}
