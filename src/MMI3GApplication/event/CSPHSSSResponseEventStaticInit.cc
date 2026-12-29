/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSSSResponseEvent=0x091b107c _GLOBAL__I_typeOfCSPHSSSResponseEvent=0x091b1060 _Z41__static_initialization_and_destruction_0ii=0x091b0fc8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSSSResponseEvent=0x09d811bc typeOfCSPHSSSResponseEvent=0x09d811c8 */
#include "CHBEventType.h"

extern const char nameOfCSPHSSSResponseEvent[] __asm__("s_099d9be0");
CHBEventCreator createCSPHSSSResponseEvent __asm__("FUN_091b0f90");

CHBEventType typeOfCSPHSSSResponseEvent(nameOfCSPHSSSResponseEvent);
CHBSerializationID idOfCSPHSSSResponseEvent(nameOfCSPHSSSResponseEvent, createCSPHSSSResponseEvent);
