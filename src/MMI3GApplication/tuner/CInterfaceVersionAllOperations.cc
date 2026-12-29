/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHbObject9C1Ev=0x0889043c _ZN17CSPHPhonoConvStubC2Ev=0x091981ac _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBObjectC2Ev=0x08075388 _ZTV10CHbObject9=0x09689d00 .LC0=0x0962c558 */
#include "CHBTrace.h"

#pragma interface

class CHBObject;
class CSPHPhonoConvStub;
class CHbObject9;
struct TunerObject2;

class CHBObject {
public:
    virtual ~CHBObject();
    virtual void vf08();
    virtual void vf0c();
    CHBObject();

    int m_pad4[4];
};

class CSPHPhonoConvStub {
public:
    virtual void vf00();
    CSPHPhonoConvStub();
};

class CHbObject9 : public CHBObject, public CSPHPhonoConvStub {
public:
    CHbObject9();
    virtual ~CHbObject9();
};

struct TunerObject2 {
    char m_pad0[26];
    unsigned short m_26;
};

extern const CHBTraceInfo traceInfo __asm__("d_09cfaa78");

void processResult(int event, TunerObject2 *data) __asm__("FUN_087dc310");

void processResult(int event, TunerObject2 *data)
{
    CHBTrace trace(&traceInfo);
    trace.info("default: %x", data->m_26);
}

CHbObject9::CHbObject9()
{
}
