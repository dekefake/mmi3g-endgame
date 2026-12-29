/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGAudioManagementRequestEvent=0x08392a1c _GLOBAL__I_typeOfCSGAudioManagementRequestEvent=0x08392a00 _Z41__static_initialization_and_destruction_0ii=0x08392968 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGAudioManagementRequestEvent=0x09cd9724 typeOfCSGAudioManagementRequestEvent=0x09cd9730 */
#include "CHBEventType.h"

extern const char nameOfCSGAudioManagementRequestEvent[] __asm__("s_094e77c0");
CHBEventCreator createCSGAudioManagementRequestEvent __asm__("FUN_08392930");

CHBEventType typeOfCSGAudioManagementRequestEvent(nameOfCSGAudioManagementRequestEvent);
CHBSerializationID idOfCSGAudioManagementRequestEvent(nameOfCSGAudioManagementRequestEvent, createCSGAudioManagementRequestEvent);
