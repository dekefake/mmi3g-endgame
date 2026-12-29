/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTmcHandleC1Ev=0x080d4244 */
#pragma interface

class CGTmcCmdCtrl;
class CTmcHandle;

class CGTmcCmdCtrl {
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
    virtual void vf2c(CTmcHandle *);
    virtual void vf30(CTmcHandle *);
    void set(int *) __asm__("FUN_080e3a4c");
    void set2(int *) __asm__("FUN_080e3d40");
};

class CTmcHandle {
public:
    CTmcHandle();

    int m_0;
};

void CGTmcCmdCtrl::set(int *data)
{
    CTmcHandle handle;
    handle.m_0 = *data;
    vf2c(&handle);
}

void CGTmcCmdCtrl::set2(int *data)
{
    CTmcHandle handle;
    handle.m_0 = *data;
    vf30(&handle);
}
