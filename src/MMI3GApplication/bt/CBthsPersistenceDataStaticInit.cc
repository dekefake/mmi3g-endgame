/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0882fcd0 _GLOBAL__I_constructorTrace=0x0882fcb4 _Z41__static_initialization_and_destruction_0ii=0x0882fb14 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 bthsPersistencyActivateTrace=0x09cfcf8c bthsPersistencyDeactivateTrace=0x09cfcf80 bthsPersistencyGetStatesTrace=0x09cfcf50 constructorTrace=0x09cfcf98 getLanguageTrace=0x09cfcf44 onLanguageUpdateTrace=0x09cfcf38 requestReadBufferFailedTrace=0x09cfcf74 requestReadStringFailedTrace=0x09cfcf5c responseReadBufferTrace=0x09cfcf68 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0965f11c");
extern const char bthsPersistencyActivateTraceName[] __asm__("s_0965f164");
extern const char bthsPersistencyDeactivateTraceName[] __asm__("s_0965f1b0");
extern const char requestReadBufferFailedTraceName[] __asm__("s_0965f1fc");
extern const char responseReadBufferTraceName[] __asm__("s_0965f248");
extern const char requestReadStringFailedTraceName[] __asm__("s_0965f290");
extern const char bthsPersistencyGetStatesTraceName[] __asm__("s_0965f2dc");
extern const char getLanguageTraceName[] __asm__("s_0965f328");
extern const char onLanguageUpdateTraceName[] __asm__("s_0965f368");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo bthsPersistencyActivateTrace(bthsPersistencyActivateTraceName);
CHBTraceInfo bthsPersistencyDeactivateTrace(bthsPersistencyDeactivateTraceName);
CHBTraceInfo requestReadBufferFailedTrace(requestReadBufferFailedTraceName);
CHBTraceInfo responseReadBufferTrace(responseReadBufferTraceName);
CHBTraceInfo requestReadStringFailedTrace(requestReadStringFailedTraceName);
CHBTraceInfo bthsPersistencyGetStatesTrace(bthsPersistencyGetStatesTraceName);
CHBTraceInfo getLanguageTrace(getLanguageTraceName);
CHBTraceInfo onLanguageUpdateTrace(onLanguageUpdateTraceName);
