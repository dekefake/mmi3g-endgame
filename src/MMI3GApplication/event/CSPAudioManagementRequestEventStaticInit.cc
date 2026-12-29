/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPAudioManagementRequestEvent=0x08397b10 _GLOBAL__I_typeOfCSPAudioManagementRequestEvent=0x08397af4 _Z41__static_initialization_and_destruction_0ii=0x08397a5c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPAudioManagementRequestEvent=0x09cd9774 typeOfCSPAudioManagementRequestEvent=0x09cd9780 */
#include "CHBEventType.h"

extern const char nameOfCSPAudioManagementRequestEvent[] __asm__("s_094e7b3c");
CHBEventCreator createCSPAudioManagementRequestEvent __asm__("FUN_08397a24");

CHBEventType typeOfCSPAudioManagementRequestEvent(nameOfCSPAudioManagementRequestEvent);
CHBSerializationID idOfCSPAudioManagementRequestEvent(nameOfCSPAudioManagementRequestEvent, createCSPAudioManagementRequestEvent);
