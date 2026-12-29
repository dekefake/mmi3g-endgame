/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x08e2daec _GLOBAL__I_moduleVersion=0x08e2dad0 _Z41__static_initialization_and_destruction_0ii=0x08e2d9a4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 moduleVersion=0x09d10e30 responseGPS_RawDataTrace=0x09d10e18 responsePos_PositionDescriptionTrace=0x09d10e00 responsePos_PositionTrace=0x09d10e0c responsePos_VicinityDescriptionTrace=0x09d10df4 setPos_PositionTrace=0x09d10e24 */
#include "CHBTraceInfo.h"

extern const char setPos_PositionTraceName[] __asm__("s_09867978");
extern const char responseGPS_RawDataTraceName[] __asm__("s_098679b8");
extern const char responsePos_PositionTraceName[] __asm__("s_098679fc");
extern const char responsePos_PositionDescriptionTraceName[] __asm__("s_09867a44");
extern const char responsePos_VicinityDescriptionTraceName[] __asm__("s_09867a94");
const char *implVersion() __asm__("FUN_08e300b4");

const char *moduleVersion = implVersion();
CHBTraceInfo setPos_PositionTrace(setPos_PositionTraceName);
CHBTraceInfo responseGPS_RawDataTrace(responseGPS_RawDataTraceName);
CHBTraceInfo responsePos_PositionTrace(responsePos_PositionTraceName);
CHBTraceInfo responsePos_PositionDescriptionTrace(responsePos_PositionDescriptionTraceName);
CHBTraceInfo responsePos_VicinityDescriptionTrace(responsePos_VicinityDescriptionTraceName);
