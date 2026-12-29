/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMOSTDiagnosticsResponseEvent=0x08ded794 _GLOBAL__I_typeOfCHBMOSTDiagnosticsResponseEvent=0x08ded778 _Z41__static_initialization_and_destruction_0ii=0x08ded6e0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBMOSTDiagnosticsResponseEvent=0x09d10100 typeOfCHBMOSTDiagnosticsResponseEvent=0x09d1010c */
#include "CHBEventType.h"

extern const char nameOfCHBMOSTDiagnosticsResponseEvent[] __asm__("s_09859428");
CHBEventCreator createCHBMOSTDiagnosticsResponseEvent __asm__("FUN_08ded668");

CHBEventType typeOfCHBMOSTDiagnosticsResponseEvent(nameOfCHBMOSTDiagnosticsResponseEvent);
CHBSerializationID idOfCHBMOSTDiagnosticsResponseEvent(nameOfCHBMOSTDiagnosticsResponseEvent, createCHBMOSTDiagnosticsResponseEvent);
