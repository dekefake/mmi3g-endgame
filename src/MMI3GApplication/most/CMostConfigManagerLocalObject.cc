/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CHBMostMessageEventC2ERK14CHBMOSTMessage=0x08065494 _ZN29CMostConfigManagerLocalObjectC1ERK14CHBMOSTMessage=0x08065524 _ZTV29CMostConfigManagerLocalObject=0x093d38a8 */

#pragma interface

void *operator new(unsigned size) throw();

class CHBMOSTMessage;

class CHBMostMessageEvent {
public:
    CHBMostMessageEvent(const CHBMOSTMessage &data);
    virtual ~CHBMostMessageEvent();

private:
    int m_4[20];
};

class CMostConfigManagerLocalObject : public CHBMostMessageEvent {
public:
    CMostConfigManagerLocalObject(const CHBMOSTMessage &data);
    virtual ~CMostConfigManagerLocalObject();
};

CMostConfigManagerLocalObject::CMostConfigManagerLocalObject(const CHBMOSTMessage &data) : CHBMostMessageEvent(data)
{
}

CMostConfigManagerLocalObject *createCMostConfigManagerLocalObject(const CHBMOSTMessage &data) __asm__("FUN_08065548");

CMostConfigManagerLocalObject *createCMostConfigManagerLocalObject(const CHBMOSTMessage &data)
{
    return new CMostConfigManagerLocalObject(data);
}
