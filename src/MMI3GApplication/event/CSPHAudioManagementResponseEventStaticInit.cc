/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHAudioManagementResponseEvent=0x09132b4c _GLOBAL__I_typeOfCSPHAudioManagementResponseEvent=0x09132b30 _Z41__static_initialization_and_destruction_0ii=0x09132a98 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHAudioManagementResponseEvent=0x09d8039c typeOfCSPHAudioManagementResponseEvent=0x09d803a8 */
#include "CHBEventType.h"

extern const char nameOfCSPHAudioManagementResponseEvent[] __asm__("s_099d27cc");
CHBEventCreator createCSPHAudioManagementResponseEvent __asm__("FUN_09132a20");

CHBEventType typeOfCSPHAudioManagementResponseEvent(nameOfCSPHAudioManagementResponseEvent);
CHBSerializationID idOfCSPHAudioManagementResponseEvent(nameOfCSPHAudioManagementResponseEvent, createCSPHAudioManagementResponseEvent);
