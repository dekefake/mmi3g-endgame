/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHddMgrInfoEvent=0x0853746c _GLOBAL__I_typeOfCHddMgrInfoEvent=0x08537450 _Z41__static_initialization_and_destruction_0ii=0x08537098 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 executeTrace=0x09cdfb24 fillHDDIdentityInfoTrace=0x09cdfb00 fillHddMgrInfoTrace=0x09cdfb18 initHDDManagerTrace=0x09cdfb0c typeOfCDrvIdentityInfoEvent=0x09cdfaf4 typeOfCHddMgrDrvSettingsEvent=0x09cdfaf8 typeOfCHddMgrInfoEvent=0x09cdfafc */
#include "CHBEventType.h"
#include "CHBTraceInfo.h"

extern const char nameOfCHddMgrInfoEvent[] __asm__("s_0955311c");
extern const char nameOfCHddMgrDrvSettingsEvent[] __asm__("s_09553130");
extern const char nameOfCDrvIdentityInfoEvent[] __asm__("s_09553148");
extern const char executeTraceName[] __asm__("s_09553160");
extern const char fillHddMgrInfoTraceName[] __asm__("s_095531a0");
extern const char initHDDManagerTraceName[] __asm__("s_095531e4");
extern const char fillHDDIdentityInfoTraceName[] __asm__("s_09553228");

CHBEventType typeOfCHddMgrInfoEvent(nameOfCHddMgrInfoEvent);
CHBEventType typeOfCHddMgrDrvSettingsEvent(nameOfCHddMgrDrvSettingsEvent);
CHBEventType typeOfCDrvIdentityInfoEvent(nameOfCDrvIdentityInfoEvent);
CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo fillHddMgrInfoTrace(fillHddMgrInfoTraceName);
CHBTraceInfo initHDDManagerTrace(initHDDManagerTraceName);
CHBTraceInfo fillHDDIdentityInfoTrace(fillHDDIdentityInfoTraceName);
