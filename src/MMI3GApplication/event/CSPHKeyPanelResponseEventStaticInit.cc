/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHKeyPanelResponseEvent=0x08708e34 _GLOBAL__I_typeOfCSPHKeyPanelResponseEvent=0x08708e18 _Z41__static_initialization_and_destruction_0ii=0x08708d80 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHKeyPanelResponseEvent=0x09cf63a0 typeOfCSPHKeyPanelResponseEvent=0x09cf63ac */
#include "CHBEventType.h"

extern const char nameOfCSPHKeyPanelResponseEvent[] __asm__("s_095d7840");
CHBEventCreator createCSPHKeyPanelResponseEvent __asm__("FUN_08708d08");

CHBEventType typeOfCSPHKeyPanelResponseEvent(nameOfCSPHKeyPanelResponseEvent);
CHBSerializationID idOfCSPHKeyPanelResponseEvent(nameOfCSPHKeyPanelResponseEvent, createCSPHKeyPanelResponseEvent);
