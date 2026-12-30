/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGSpeechHMIDeviceResponseEvent=0x089ca3ac _GLOBAL__I_typeOfCSGSpeechHMIDeviceResponseEvent=0x089ca390 _Z41__static_initialization_and_destruction_0ii=0x089ca2f8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGSpeechHMIDeviceResponseEvent=0x09d08d08 typeOfCSGSpeechHMIDeviceResponseEvent=0x09d08d14 */
#include "CHBEventType.h"

extern const char nameOfCSGSpeechHMIDeviceResponseEvent[] __asm__("s_0971db2c");
CHBEventCreator createCSGSpeechHMIDeviceResponseEvent __asm__("FUN_089ca280");

CHBEventType typeOfCSGSpeechHMIDeviceResponseEvent(nameOfCSGSpeechHMIDeviceResponseEvent);
CHBSerializationID idOfCSGSpeechHMIDeviceResponseEvent(nameOfCSGSpeechHMIDeviceResponseEvent, createCSGSpeechHMIDeviceResponseEvent);
