/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x094fca84 */
#include "CHBTrace.h"

#pragma interface

class CGMmeRipIf;
struct MmeObject2;

class CGMmeRipIf {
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
    virtual void vf24(MmeObject2 *);
    void notifyNameTemplate(MmeObject2 *) __asm__("FUN_083dfda0");
};

struct MmeObject2 {
    int m_0;
    int m_4;
};

extern const CHBTraceInfo traceDestination __asm__("d_09cda748");

void CGMmeRipIf::notifyNameTemplate(MmeObject2 *nameTemplate)
{
    CHBTrace trace(&traceDestination);
    trace.info("GlobalRip >> pathTemplate=%s, fileTemplate=%s ", nameTemplate->m_0 + 17, nameTemplate->m_4 + 17);
    vf24(nameTemplate);
}
