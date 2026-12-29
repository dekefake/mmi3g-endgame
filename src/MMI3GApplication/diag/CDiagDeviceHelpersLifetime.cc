/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN13CGDriveIfBaseC2Ev=0x0844b9a0 _ZN16CCDCDriveDevCtrlC1Ev=0x085f05e8 _ZN25CSGDriveControlClientBaseC2EPKc=0x08449074 _ZN9CHBObjectC2Ev=0x08075388 _ZTV16CCDCDriveDevCtrl=0x095999d8 .LC0=0x09599b18 */
#pragma interface

void *operator new(unsigned size) throw();

class CHBObject;
class CGDriveIfBase;
class CGDriveControlProxy;
class DiagObject2;
class DiagObject3;
class CSGDriveControlClientBase;
class CCDCDriveDevCtrl;

class CHBObject {
public:
    virtual ~CHBObject();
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
    CHBObject();

    int m_pad4[4];
};

class CGDriveIfBase {
public:
    virtual void vf00();
    virtual void vf04();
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
    CGDriveIfBase();

    int m_pad4[62];
};

class CGDriveControlProxy {
public:
    virtual void vf00();
    virtual void vf04();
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
    void requestLoaderInfo() __asm__("FUN_083c9610");
    int forwardRequest9() __asm__("FUN_083cc2b0");
};

class DiagObject2 : public CGDriveControlProxy {
public:
    int m_pad4[3];
};

class DiagObject3 {
public:
    virtual void vf00();
};

class CSGDriveControlClientBase : public DiagObject2, public DiagObject3 {
public:
    CSGDriveControlClientBase(const char *);
    void doValue() __asm__("FUN_083cc3f0");
    void request(int, int) __asm__("FUN_0844925c");
};

class CCDCDriveDevCtrl : public CHBObject, public CGDriveIfBase, public CSGDriveControlClientBase {
public:
    CCDCDriveDevCtrl();
    virtual ~CCDCDriveDevCtrl();

    int m_pad292[2];
    int m_300;
};

void readDriveInfo(CSGDriveControlClientBase *) __asm__("FUN_083cc424");
void driveImplGuardedForward(CSGDriveControlClientBase *) __asm__("FUN_085f0598");

CCDCDriveDevCtrl::CCDCDriveDevCtrl()
    : CSGDriveControlClientBase("ExternalDriveControl")
{
    m_300 = 0;
    request(-2147483643, 1);
    request(-2147483645, 1);
    request(0x80000000, 1);
    request(-2147483647, 1);
    request(-2147483646, 1);
    request(-2147483644, 1);
    forwardRequest9();
    requestLoaderInfo();
    driveImplGuardedForward(this);
    readDriveInfo(this);
    doValue();
}

CCDCDriveDevCtrl *createCCDCDriveDevCtrl() __asm__("FUN_0804f188");
CCDCDriveDevCtrl *createCCDCDriveDevCtrl()
{
    return new CCDCDriveDevCtrl;
}
