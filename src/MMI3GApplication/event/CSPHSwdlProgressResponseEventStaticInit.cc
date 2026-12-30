/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSwdlProgressResponseEvent=0x08727d6c _GLOBAL__I_typeOfCSPHSwdlProgressResponseEvent=0x08727d50 _Z41__static_initialization_and_destruction_0ii=0x08727cb8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSwdlProgressResponseEvent=0x09cf65c4 typeOfCSPHSwdlProgressResponseEvent=0x09cf65d0 */
#include "CHBEventType.h"

extern const char nameOfCSPHSwdlProgressResponseEvent[] __asm__("s_095d9260");
CHBEventCreator createCSPHSwdlProgressResponseEvent __asm__("FUN_08727ae8");

CHBEventType typeOfCSPHSwdlProgressResponseEvent(nameOfCSPHSwdlProgressResponseEvent);
CHBSerializationID idOfCSPHSwdlProgressResponseEvent(nameOfCSPHSwdlProgressResponseEvent, createCSPHSwdlProgressResponseEvent);
