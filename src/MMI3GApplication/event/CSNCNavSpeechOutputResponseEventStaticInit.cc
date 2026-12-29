/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavSpeechOutputResponseEvent=0x081cf77c _GLOBAL__I_typeOfCSNCNavSpeechOutputResponseEvent=0x081cf760 _Z41__static_initialization_and_destruction_0ii=0x081cf6c8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCNavSpeechOutputResponseEvent=0x09a76128 typeOfCSNCNavSpeechOutputResponseEvent=0x09a76134 */
#include "CHBEventType.h"

extern const char nameOfCSNCNavSpeechOutputResponseEvent[] __asm__("s_0940ead8");
CHBEventCreator createCSNCNavSpeechOutputResponseEvent __asm__("FUN_081cf524");

CHBEventType typeOfCSNCNavSpeechOutputResponseEvent(nameOfCSNCNavSpeechOutputResponseEvent);
CHBSerializationID idOfCSNCNavSpeechOutputResponseEvent(nameOfCSNCNavSpeechOutputResponseEvent, createCSNCNavSpeechOutputResponseEvent);
