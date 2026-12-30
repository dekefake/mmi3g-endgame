/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV21CGNavDevLICheckLastSM=0x0984a718 _ZN21CGNavDevLICheckLastSMC1EP12CGNavDevCtrl=0x08d97d38 _ZN15CGNavDevMachineC2ERK9CHBStringP12CGNavDevCtrl=0x08d847d8 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN20CGNavDevValueListGetC1EP25CGNavDevValueListListener=0x08da426c _ZN21CGNavDevValueSpellGetC1EP26CGNavDevValueSpellListener=0x08da3c5c .LC0=0x0984aa10 */
#include "CGNavDevCtrl.h"
#include "CGNavDevLICheckLastSM.h"

extern const CHBTraceInfo traceTopicLICheckLastLocationDescriptor __asm__("d_09d0f824");

CGNavDevLICheckLastSM::CGNavDevLICheckLastSM(CGNavDevCtrl *controller)
    : CGNavDevMachine("CGNavDevLICheckLastLocationDescriptorSM", controller), m_valueListGet(self()), m_valueSpellGet(self()),
      m_isFullMatch(0), m_hasNoValidCharacters(0), m_isListEmpty(0), m_isListAmbiguous(0), m_isRefinementNecessary(0), m_hasError(0), m_isIncomplete(0)
{
    CHBTrace trace(&traceTopicLICheckLastLocationDescriptor);
}
