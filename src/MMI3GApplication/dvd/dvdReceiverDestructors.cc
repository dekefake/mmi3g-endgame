/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGDriveControlClientBaseD2Ev=0x084490e0 _ZTV15CDriveImplData2=0x094f6910 _ZN15CDriveImplData2D1Ev=0x083cd8d4 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV23CGInternalDriveListener=0x094f6eb8 _ZN23CGInternalDriveListenerD2Ev=0x083cebdc */

#pragma interface

class CSGDriveControlClientBase {
public:
    virtual ~CSGDriveControlClientBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();

    int m_4[3];
};

class CHBSecondaryInterface {
public:
    virtual void notify();
};

class CDriveImplData2 : public CSGDriveControlClientBase, public CHBSecondaryInterface {
public:
    virtual ~CDriveImplData2();
};

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CGInternalDriveListener : public CHBEventReceiver {
public:
    virtual ~CGInternalDriveListener();
};

CDriveImplData2::~CDriveImplData2()
{
}

CGInternalDriveListener::~CGInternalDriveListener()
{
}
