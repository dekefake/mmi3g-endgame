/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_textString=0x0835decc _GLOBAL__I_textString=0x0835deb0 _Z41__static_initialization_and_destruction_0ii=0x0835ddb0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 addSinkMakeAudibleTrace=0x09cd9004 handleTATrace=0x09cd901c removeSinkAbortIfNecessaryTrace=0x09cd8ff8 returnAudioFocusTrace=0x09cd9010 textString=0x09cd9028 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char textText[] __asm__("s_094934d0");
extern const char handleTATraceName[] __asm__("s_094934d4");
extern const char returnAudioFocusTraceName[] __asm__("s_0949350c");
extern const char addSinkMakeAudibleTraceName[] __asm__("s_0949354c");
extern const char removeSinkAbortIfNecessaryTraceName[] __asm__("s_0949358c");

CHBString textString(textText);
CHBTraceInfo handleTATrace(handleTATraceName);
CHBTraceInfo returnAudioFocusTrace(returnAudioFocusTraceName);
CHBTraceInfo addSinkMakeAudibleTrace(addSinkMakeAudibleTraceName);
CHBTraceInfo removeSinkAbortIfNecessaryTrace(removeSinkAbortIfNecessaryTraceName);
