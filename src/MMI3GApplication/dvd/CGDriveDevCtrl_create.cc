/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CGDriveDevCtrl=0x094f5760 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV22CGInternalDriveControl=0x094f6e08 _ZN9CHBObjectC2Ev=0x08075388 _ZN11CGDriveImplC1EP14CGDriveDevCtrl=0x083c96f8 _ZN14CGDriveDevCtrlC1EPv=0x083c8e04 _ZN19CGInternalDriveImplC1EPv=0x083ceddc _ZN22CGInternalDriveControlC1EPv=0x083cdf48 .LC0=0x094f5770 .LC1=0x094f6e18 */
#pragma interface

#include "CHBTrace.h"

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const CHBTraceInfo traceDriveDevCtrl __asm__("d_09cd9e24");

class CHBObject {
public:
    CHBObject();
    virtual void v0();

private:
    int m_4[4];
};

class CGDriveDevCtrl;

class CGDriveImpl {
public:
    CGDriveImpl(CGDriveDevCtrl *control);

private:
    int m_data[121];
};

class CGDriveDevCtrl : public CHBObject {
public:
    CGDriveDevCtrl(void *provider);
    virtual void v0();

private:
    void *m_provider;
    CGDriveImpl *m_impl;
};

CGDriveDevCtrl::CGDriveDevCtrl(void *provider) : m_provider(provider)
{
    m_impl = new CGDriveImpl(this);
    CHBTrace trace(&traceDriveDevCtrl);
    if (m_impl == 0)
        hbAssertFailed(57, "CGDriveDevCtrl.cpp");
}

class CGInternalDriveImpl {
public:
    CGInternalDriveImpl(void *provider);

private:
    int m_data[50];
};

class CGInternalDriveControl : public CHBObject {
public:
    CGInternalDriveControl(void *provider);
    virtual void v0();

private:
    void *m_provider;
    CGInternalDriveImpl *m_impl;
};

CGInternalDriveControl::CGInternalDriveControl(void *provider) : m_provider(provider)
{
    m_impl = new CGInternalDriveImpl(provider);
    if (m_impl == 0)
        hbAssertFailed(52, "CGInternalDriveControl.cpp");
}
