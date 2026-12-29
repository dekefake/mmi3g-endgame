/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBootRequestEvent=0x0806c44c _GLOBAL__I_typeOfCHBBootRequestEvent=0x0806c430 _Z41__static_initialization_and_destruction_0ii=0x0806c398 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBBootRequestEvent=0x09a6b178 typeOfCHBBootRequestEvent=0x09a6b184 */
#include "CHBEventType.h"

extern const char nameOfCHBBootRequestEvent[] __asm__("s_093d4610");
CHBEventCreator createCHBBootRequestEvent __asm__("FUN_0806c360");

CHBEventType typeOfCHBBootRequestEvent(nameOfCHBBootRequestEvent);
CHBSerializationID idOfCHBBootRequestEvent(nameOfCHBBootRequestEvent, createCHBBootRequestEvent);
