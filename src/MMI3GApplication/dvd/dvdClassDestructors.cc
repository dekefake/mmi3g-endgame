/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGDriveControlProxy=0x094f6910 _ZN19CGDriveControlProxyD0Ev=0x083cd904 _ZN14CDvdDtorBaseA1D2Ev=0x084490e0 _ZdlPv=0x0807e414 */

#pragma interface

class CDvdDtorBaseA1 {
public:
    virtual ~CDvdDtorBaseA1();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    int m_pad[3];
};

class CDvdDtorBaseB1 {
public:
    virtual void vf0();
};

class CGDriveControlProxy : public CDvdDtorBaseA1, public CDvdDtorBaseB1 {
public:
    virtual ~CGDriveControlProxy();
};
CGDriveControlProxy::~CGDriveControlProxy()
{
}
