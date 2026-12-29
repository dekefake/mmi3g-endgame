/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestStartSpellerTrace=0x088862c4 _GLOBAL__I_requestStartSpellerTrace=0x088862a8 _Z41__static_initialization_and_destruction_0ii=0x08886108 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addNextCharacterTrace=0x09cff6e8 getSpellerListTrace=0x09cff6d0 notifyAboutSpellerResultTrace=0x09cff6dc requestSpellerAddCharsTrace=0x09cff724 requestSpellerRemoveCharTrace=0x09cff718 requestSpellerSizeTrace=0x09cff700 requestStartSpellerTrace=0x09cff730 spellerSizeChangedTrace=0x09cff6f4 windowSpellerChangedTrace=0x09cff70c */
#include "CHBTraceInfo.h"

extern const char requestStartSpellerTraceName[] __asm__("s_09683ed0");
extern const char requestSpellerAddCharsTraceName[] __asm__("s_09683f18");
extern const char requestSpellerRemoveCharTraceName[] __asm__("s_09683f60");
extern const char windowSpellerChangedTraceName[] __asm__("s_09683fac");
extern const char requestSpellerSizeTraceName[] __asm__("s_09683ff4");
extern const char spellerSizeChangedTraceName[] __asm__("s_09684038");
extern const char addNextCharacterTraceName[] __asm__("s_0968407c");
extern const char notifyAboutSpellerResultTraceName[] __asm__("s_096840c0");
extern const char getSpellerListTraceName[] __asm__("s_0968410c");

CHBTraceInfo requestStartSpellerTrace(requestStartSpellerTraceName);
CHBTraceInfo requestSpellerAddCharsTrace(requestSpellerAddCharsTraceName);
CHBTraceInfo requestSpellerRemoveCharTrace(requestSpellerRemoveCharTraceName);
CHBTraceInfo windowSpellerChangedTrace(windowSpellerChangedTraceName);
CHBTraceInfo requestSpellerSizeTrace(requestSpellerSizeTraceName);
CHBTraceInfo spellerSizeChangedTrace(spellerSizeChangedTraceName);
CHBTraceInfo addNextCharacterTrace(addNextCharacterTraceName);
CHBTraceInfo notifyAboutSpellerResultTrace(notifyAboutSpellerResultTraceName);
CHBTraceInfo getSpellerListTrace(getSpellerListTraceName);
