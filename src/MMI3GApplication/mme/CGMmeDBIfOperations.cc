/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x094f9a44 */
#include "CHBTrace.h"

class CGMmeDBIf;
class CGMmeDBIfData;

class CGMmeDBIfData {
public:
    int m_0;
};

class CGMmeDBIf {
public:
    void responseVersion(CGMmeDBIfData *mmeDBIfData) __asm__("FUN_083d7924");
    void doResponseVersion(CGMmeDBIfData *) __asm__("FUN_08455948");
};

extern CHBTraceInfo traceRequest __asm__("d_09cda270");

void CGMmeDBIf::responseVersion(CGMmeDBIfData *mmeDBIfData)
{
    CHBTrace trace(&traceRequest);
    trace.info("MmeDB >> response GetDBSchemeVersion = %s", mmeDBIfData->m_0 + 17);
    doResponseVersion(mmeDBIfData);
}
