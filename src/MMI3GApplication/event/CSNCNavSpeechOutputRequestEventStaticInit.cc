/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavSpeechOutputRequestEvent=0x081cfb80 _GLOBAL__I_typeOfCSNCNavSpeechOutputRequestEvent=0x081cfb64 _Z41__static_initialization_and_destruction_0ii=0x081cfacc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCNavSpeechOutputRequestEvent=0x09a76138 typeOfCSNCNavSpeechOutputRequestEvent=0x09a76144 */
#include "CHBEventType.h"

extern const char nameOfCSNCNavSpeechOutputRequestEvent[] __asm__("s_0940eb28");
CHBEventCreator createCSNCNavSpeechOutputRequestEvent __asm__("FUN_081cfa94");

CHBEventType typeOfCSNCNavSpeechOutputRequestEvent(nameOfCSNCNavSpeechOutputRequestEvent);
CHBSerializationID idOfCSNCNavSpeechOutputRequestEvent(nameOfCSNCNavSpeechOutputRequestEvent, createCSNCNavSpeechOutputRequestEvent);
