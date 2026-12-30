/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGAudioManagementResponseEvent=0x083925b8 _GLOBAL__I_typeOfCSGAudioManagementResponseEvent=0x0839259c _Z41__static_initialization_and_destruction_0ii=0x08392504 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGAudioManagementResponseEvent=0x09cd9714 typeOfCSGAudioManagementResponseEvent=0x09cd9720 */
#include "CHBEventType.h"

extern const char nameOfCSGAudioManagementResponseEvent[] __asm__("s_094e7774");
CHBEventCreator createCSGAudioManagementResponseEvent __asm__("FUN_083924cc");

CHBEventType typeOfCSGAudioManagementResponseEvent(nameOfCSGAudioManagementResponseEvent);
CHBSerializationID idOfCSGAudioManagementResponseEvent(nameOfCSGAudioManagementResponseEvent, createCSGAudioManagementResponseEvent);
