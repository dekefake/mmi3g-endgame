/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHAudioManagementRequestEvent=0x09132e24 _GLOBAL__I_typeOfCSPHAudioManagementRequestEvent=0x09132e08 _Z41__static_initialization_and_destruction_0ii=0x09132d70 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHAudioManagementRequestEvent=0x09d803ac typeOfCSPHAudioManagementRequestEvent=0x09d803b8 */
#include "CHBEventType.h"

extern const char nameOfCSPHAudioManagementRequestEvent[] __asm__("s_099d281c");
CHBEventCreator createCSPHAudioManagementRequestEvent __asm__("FUN_09132d38");

CHBEventType typeOfCSPHAudioManagementRequestEvent(nameOfCSPHAudioManagementRequestEvent);
CHBSerializationID idOfCSPHAudioManagementRequestEvent(nameOfCSPHAudioManagementRequestEvent, createCSPHAudioManagementRequestEvent);
