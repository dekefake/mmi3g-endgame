/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV13CMostDevImplE=0x09541520 _ZN13CMostDevImplED2Ev=0x084dfb7c _ZN20CAllocLogDevCtrlBaseD2Ev=0x0903d778 _ZTV17CGAllocLogDevCtrl=0x0997fec8 _ZN17CGAllocLogDevCtrlD2Ev=0x09039f14 _ZN17CGAllocLogDevCtrlD1Ev=0x09039f44 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CMostDevImplE : public CHBEventReceiver {
public:
    virtual ~CMostDevImplE();
};

class CAllocLogDevCtrlBase {
public:
    virtual ~CAllocLogDevCtrlBase();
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

    int m_4[3];
};

class CHBSecondaryInterface {
public:
    virtual void notify();
};

class CGAllocLogDevCtrl : public CAllocLogDevCtrlBase, public CHBSecondaryInterface {
public:
    virtual ~CGAllocLogDevCtrl();
};

CMostDevImplE::~CMostDevImplE()
{
}

CGAllocLogDevCtrl::~CGAllocLogDevCtrl()
{
}
