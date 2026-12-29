/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPAudioManagementResponseEvent=0x08397750 _GLOBAL__I_typeOfCSPAudioManagementResponseEvent=0x08397734 _Z41__static_initialization_and_destruction_0ii=0x0839769c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPAudioManagementResponseEvent=0x09cd9764 typeOfCSPAudioManagementResponseEvent=0x09cd9770 */
#include "CHBEventType.h"

extern const char nameOfCSPAudioManagementResponseEvent[] __asm__("s_094e7af0");
CHBEventCreator createCSPAudioManagementResponseEvent __asm__("FUN_08397624");

CHBEventType typeOfCSPAudioManagementResponseEvent(nameOfCSPAudioManagementResponseEvent);
CHBSerializationID idOfCSPAudioManagementResponseEvent(nameOfCSPAudioManagementResponseEvent, createCSPAudioManagementResponseEvent);
