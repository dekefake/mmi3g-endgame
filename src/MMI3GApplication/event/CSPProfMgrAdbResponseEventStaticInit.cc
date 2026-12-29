/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPProfMgrAdbResponseEvent=0x091d0aa4 _GLOBAL__I_typeOfCSPProfMgrAdbResponseEvent=0x091d0a88 _Z41__static_initialization_and_destruction_0ii=0x091d09f0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPProfMgrAdbResponseEvent=0x09d815e0 typeOfCSPProfMgrAdbResponseEvent=0x09d815ec */
#include "CHBEventType.h"

extern const char nameOfCSPProfMgrAdbResponseEvent[] __asm__("s_099dbc88");
CHBEventCreator createCSPProfMgrAdbResponseEvent __asm__("FUN_091d0978");

CHBEventType typeOfCSPProfMgrAdbResponseEvent(nameOfCSPProfMgrAdbResponseEvent);
CHBSerializationID idOfCSPProfMgrAdbResponseEvent(nameOfCSPProfMgrAdbResponseEvent, createCSPProfMgrAdbResponseEvent);
