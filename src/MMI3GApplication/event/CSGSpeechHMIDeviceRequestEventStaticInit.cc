/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGSpeechHMIDeviceRequestEvent=0x089ca6bc _GLOBAL__I_typeOfCSGSpeechHMIDeviceRequestEvent=0x089ca6a0 _Z41__static_initialization_and_destruction_0ii=0x089ca608 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGSpeechHMIDeviceRequestEvent=0x09d08d18 typeOfCSGSpeechHMIDeviceRequestEvent=0x09d08d24 */
#include "CHBEventType.h"

extern const char nameOfCSGSpeechHMIDeviceRequestEvent[] __asm__("s_0971db78");
CHBEventCreator createCSGSpeechHMIDeviceRequestEvent __asm__("FUN_089ca5d0");

CHBEventType typeOfCSGSpeechHMIDeviceRequestEvent(nameOfCSGSpeechHMIDeviceRequestEvent);
CHBSerializationID idOfCSGSpeechHMIDeviceRequestEvent(nameOfCSGSpeechHMIDeviceRequestEvent, createCSGSpeechHMIDeviceRequestEvent);
