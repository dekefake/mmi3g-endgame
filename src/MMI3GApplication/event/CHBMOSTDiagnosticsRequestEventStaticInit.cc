/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMOSTDiagnosticsRequestEvent=0x08dedb20 _GLOBAL__I_typeOfCHBMOSTDiagnosticsRequestEvent=0x08dedb04 _Z41__static_initialization_and_destruction_0ii=0x08deda6c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBMOSTDiagnosticsRequestEvent=0x09d10110 typeOfCHBMOSTDiagnosticsRequestEvent=0x09d1011c */
#include "CHBEventType.h"

extern const char nameOfCHBMOSTDiagnosticsRequestEvent[] __asm__("s_09859494");
CHBEventCreator createCHBMOSTDiagnosticsRequestEvent __asm__("FUN_08deda34");

CHBEventType typeOfCHBMOSTDiagnosticsRequestEvent(nameOfCHBMOSTDiagnosticsRequestEvent);
CHBSerializationID idOfCHBMOSTDiagnosticsRequestEvent(nameOfCHBMOSTDiagnosticsRequestEvent, createCHBMOSTDiagnosticsRequestEvent);
