/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_textString=0x0835d84c _GLOBAL__I_textString=0x0835d830 _Z41__static_initialization_and_destruction_0ii=0x0835d730 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 addSinkMakeAudibleTrace=0x09cd8fd0 handlePTY31Trace=0x09cd8fe8 removeSinkAbortIfNecessaryTrace=0x09cd8fc4 returnAudioFocusTrace=0x09cd8fdc textString=0x09cd8ff4 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char textText[] __asm__("s_094932f0");
extern const char handlePTY31TraceName[] __asm__("s_094932f4");
extern const char returnAudioFocusTraceName[] __asm__("s_09493330");
extern const char addSinkMakeAudibleTraceName[] __asm__("s_09493374");
extern const char removeSinkAbortIfNecessaryTraceName[] __asm__("s_094933b8");

CHBString textString(textText);
CHBTraceInfo handlePTY31Trace(handlePTY31TraceName);
CHBTraceInfo returnAudioFocusTrace(returnAudioFocusTraceName);
CHBTraceInfo addSinkMakeAudibleTrace(addSinkMakeAudibleTraceName);
CHBTraceInfo removeSinkAbortIfNecessaryTrace(removeSinkAbortIfNecessaryTraceName);
