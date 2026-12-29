/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_processSignPostTrace=0x08d55190 _GLOBAL__I_processSignPostTrace=0x08d55174 _Z41__static_initialization_and_destruction_0ii=0x08d54fe4 _ZGVN11CScreenRectIiE4nullE=0x09d0f290 _ZN11CScreenRectIiE4nullE=0x09d0f298 _ZN11CScreenRectIiEC1Ev=0x080bbd60 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addToStringTrace=0x09d0f2c0 calculateDisplayedTextTrace=0x09d0f2e4 drawLargeSignTrace=0x09d0f2b4 drawSpeedLimitTrace=0x09d0f2a8 drawTurntoInfoTrace=0x09d0f2cc processSignPostTrace=0x09d0f2f0 readFromSignPostTrace=0x09d0f2d8 */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char processSignPostTraceName[] __asm__("s_098397a4");
extern const char calculateDisplayedTextTraceName[] __asm__("s_098397dc");
extern const char readFromSignPostTraceName[] __asm__("s_0983981c");
extern const char drawTurntoInfoTraceName[] __asm__("s_09839854");
extern const char addToStringTraceName[] __asm__("s_0983988c");
extern const char drawLargeSignTraceName[] __asm__("s_098398c0");
extern const char drawSpeedLimitTraceName[] __asm__("s_098398f4");

CHBTraceInfo processSignPostTrace(processSignPostTraceName);
CHBTraceInfo calculateDisplayedTextTrace(calculateDisplayedTextTraceName);
CHBTraceInfo readFromSignPostTrace(readFromSignPostTraceName);
CHBTraceInfo drawTurntoInfoTrace(drawTurntoInfoTraceName);
CHBTraceInfo addToStringTrace(addToStringTraceName);
CHBTraceInfo drawLargeSignTrace(drawLargeSignTraceName);
CHBTraceInfo drawSpeedLimitTrace(drawSpeedLimitTraceName);
template const CScreenRect<int> CScreenRect<int>::null;
