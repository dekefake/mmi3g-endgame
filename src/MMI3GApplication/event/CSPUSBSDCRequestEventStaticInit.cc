/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPUSBSDCRequestEvent=0x089bf8c4 _GLOBAL__I_typeOfCSPUSBSDCRequestEvent=0x089bf8a8 _Z41__static_initialization_and_destruction_0ii=0x089bf810 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPUSBSDCRequestEvent=0x09d08b0c typeOfCSPUSBSDCRequestEvent=0x09d08b18 */
#include "CHBEventType.h"

extern const char nameOfCSPUSBSDCRequestEvent[] __asm__("s_0971b928");
CHBEventCreator createCSPUSBSDCRequestEvent __asm__("FUN_089bf7d8");

CHBEventType typeOfCSPUSBSDCRequestEvent(nameOfCSPUSBSDCRequestEvent);
CHBSerializationID idOfCSPUSBSDCRequestEvent(nameOfCSPUSBSDCRequestEvent, createCSPUSBSDCRequestEvent);
