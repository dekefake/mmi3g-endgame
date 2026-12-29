/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGDriveControlProxyC1EiPi=0x083cd880 _ZN25CSGDriveControlClientBaseC2Ei=0x08449074 _ZTV19CGDriveControlProxy=0x094f6910 */
#pragma interface

class DvdObject2;
class DvdObject3;
class CSGDriveControlClientBase;
class CGDriveControlProxy;

class DvdObject2 {
public:
    virtual ~DvdObject2();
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

    int m_pad4[3];
};

class DvdObject3 {
public:
    virtual void vf00();
};

class CSGDriveControlClientBase : public DvdObject2, public DvdObject3 {
public:
    CSGDriveControlClientBase(int);
    void request(int, int) __asm__("FUN_0844925c");
};

class CGDriveControlProxy : public CSGDriveControlClientBase {
public:
    CGDriveControlProxy(int, int *);
    virtual ~CGDriveControlProxy();

    int m_pad20[2];
    int m_28;
};

CGDriveControlProxy::CGDriveControlProxy(int value, int *data)
    : CSGDriveControlClientBase(*data + 17)
{
    m_28 = value;
    ((CSGDriveControlClientBase *)this)->request(-2147483644, 1);
}
