/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestMapFindDatabaseRessourceTrace=0x081f4358 _GLOBAL__I_requestMapFindDatabaseRessourceTrace=0x081f433c _Z41__static_initialization_and_destruction_0ii=0x081f41e8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readRingSpeicherTrace=0x09a76a6c requestMapFindDatabaseRessourceTrace=0x09a76a78 */
#include "CHBTraceInfo.h"

extern const char requestMapFindDatabaseRessourceTraceName[] __asm__("s_09416700");
extern const char readRingSpeicherTraceName[] __asm__("s_09416750");

CHBTraceInfo requestMapFindDatabaseRessourceTrace(requestMapFindDatabaseRessourceTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
