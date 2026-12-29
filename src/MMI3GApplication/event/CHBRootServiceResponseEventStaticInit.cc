/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBRootServiceResponseEvent=0x08c74c50 _GLOBAL__I_typeOfCHBRootServiceResponseEvent=0x08c74c34 _Z41__static_initialization_and_destruction_0ii=0x08c74b9c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBRootServiceResponseEvent=0x09d0acf8 typeOfCHBRootServiceResponseEvent=0x09d0ad04 */
#include "CHBEventType.h"

extern const char nameOfCHBRootServiceResponseEvent[] __asm__("s_09806100");
CHBEventCreator createCHBRootServiceResponseEvent __asm__("FUN_08c74b24");

CHBEventType typeOfCHBRootServiceResponseEvent(nameOfCHBRootServiceResponseEvent);
CHBSerializationID idOfCHBRootServiceResponseEvent(nameOfCHBRootServiceResponseEvent, createCHBRootServiceResponseEvent);
