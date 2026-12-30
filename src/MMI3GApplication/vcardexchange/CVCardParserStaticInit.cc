/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x088a8dd8 _GLOBAL__I_ctorTrace=0x088a8dbc _Z41__static_initialization_and_destruction_0ii=0x088a8c3c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addNavigationTrace=0x09d0027c base64ToNavLocationTrace=0x09d00258 ctorTrace=0x09d002a0 navLocationToBase64Trace=0x09d0024c parseTrace=0x09d00294 parserCallBackTrace=0x09d00288 showPropertyTrace=0x09d00264 toUTF8Trace=0x09d00270 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_09691c90");
extern const char parseTraceName[] __asm__("s_09691ccc");
extern const char parserCallBackTraceName[] __asm__("s_09691d08");
extern const char addNavigationTraceName[] __asm__("s_09691d4c");
extern const char toUTF8TraceName[] __asm__("s_09691d90");
extern const char showPropertyTraceName[] __asm__("s_09691dcc");
extern const char base64ToNavLocationTraceName[] __asm__("s_09691e10");
extern const char navLocationToBase64TraceName[] __asm__("s_09691e58");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo parseTrace(parseTraceName);
CHBTraceInfo parserCallBackTrace(parserCallBackTraceName);
CHBTraceInfo addNavigationTrace(addNavigationTraceName);
CHBTraceInfo toUTF8Trace(toUTF8TraceName);
CHBTraceInfo showPropertyTrace(showPropertyTraceName);
CHBTraceInfo base64ToNavLocationTrace(base64ToNavLocationTraceName);
CHBTraceInfo navLocationToBase64Trace(navLocationToBase64TraceName);
