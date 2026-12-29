/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSwdlDeviceInfoResponseEvent=0x0872265c _GLOBAL__I_typeOfCSPHSwdlDeviceInfoResponseEvent=0x08722640 _Z41__static_initialization_and_destruction_0ii=0x087225a8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSwdlDeviceInfoResponseEvent=0x09cf6524 typeOfCSPHSwdlDeviceInfoResponseEvent=0x09cf6530 */
#include "CHBEventType.h"

extern const char nameOfCSPHSwdlDeviceInfoResponseEvent[] __asm__("s_095d8c74");
CHBEventCreator createCSPHSwdlDeviceInfoResponseEvent __asm__("FUN_08722570");

CHBEventType typeOfCSPHSwdlDeviceInfoResponseEvent(nameOfCSPHSwdlDeviceInfoResponseEvent);
CHBSerializationID idOfCSPHSwdlDeviceInfoResponseEvent(nameOfCSPHSwdlDeviceInfoResponseEvent, createCSPHSwdlDeviceInfoResponseEvent);
