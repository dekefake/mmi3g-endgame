/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0983c4d0 */
#include "CHBTrace.h"

#pragma interface

extern const CHBTraceInfo traceViewUpdates __asm__("d_09d0f4bc");

class CGMapViewCtrl
{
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
    virtual void update(int isForced);
};

class CGMapViewList
{
public:
    CGMapViewCtrl **at(int index) __asm__("FUN_0805f3e4");

    int count() const { return m_count; }

    int m_count;
};

class CGMapViewOwner
{
public:
    void forceUpdate() __asm__("FUN_08d6110c");
    int m_0[26];
    CGMapViewList m_views;
};

void CGMapViewOwner::forceUpdate()
{
    CHBTrace trace(&traceViewUpdates);
    if (trace.isEnabled(64))
        trace.debug("Force update");
    for (int i = 0; i < m_views.count(); i++) {
        CGMapViewCtrl *view = *m_views.at(i);
        view->update(1);
    }
}
