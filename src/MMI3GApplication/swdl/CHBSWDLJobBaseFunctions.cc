/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN14CHBSWDLJobBaseC2EP17CHBSWDLDataObject=0x08f9e148 _ZN14CHBSWDLJobBaseD2Ev=0x08f9e1b8 _ZN14CHBSWDLJobBaseD1Ev=0x08f9e1ec _ZN14CHBSWDLJobBaseD0Ev=0x08f9e220 _ZTV14CHBSWDLJobBase=0x099486f0 */
#include "CHBTrace.h"

#pragma interface

class CHBSWDLDataObject;

class CHBSWDLJobBase {
public:
    CHBSWDLJobBase(CHBSWDLDataObject *swdlDataObject);
    virtual ~CHBSWDLJobBase();

    int m_value;
    int m_value2;
    int m_pad;
    int m_value3;
    int m_value4;
    int m_value5;
    CHBSWDLDataObject *m_swdlDataObject;
};

extern const CHBTraceInfo traceDestructor __asm__("d_09d77880");
extern const CHBTraceInfo traceConstructor __asm__("d_09d7788c");

CHBSWDLJobBase::CHBSWDLJobBase(CHBSWDLDataObject *swdlDataObject)
{
    m_value = 0;
    m_value2 = 0;
    m_value3 = 0;
    m_value4 = 0;
    m_value5 = 0;
    CHBTrace trace(&traceConstructor);
    m_swdlDataObject = swdlDataObject;
}

CHBSWDLJobBase::~CHBSWDLJobBase()
{
    CHBTrace trace(&traceDestructor);
}
