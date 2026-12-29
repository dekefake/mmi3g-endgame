/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSwdlDeviceInfoRequestEvent=0x08722994 _GLOBAL__I_typeOfCSPHSwdlDeviceInfoRequestEvent=0x08722978 _Z41__static_initialization_and_destruction_0ii=0x087228e0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSwdlDeviceInfoRequestEvent=0x09cf6534 typeOfCSPHSwdlDeviceInfoRequestEvent=0x09cf6540 */
#include "CHBEventType.h"

extern const char nameOfCSPHSwdlDeviceInfoRequestEvent[] __asm__("s_095d8cc0");
CHBEventCreator createCSPHSwdlDeviceInfoRequestEvent __asm__("FUN_087228a8");

CHBEventType typeOfCSPHSwdlDeviceInfoRequestEvent(nameOfCSPHSwdlDeviceInfoRequestEvent);
CHBSerializationID idOfCSPHSwdlDeviceInfoRequestEvent(nameOfCSPHSwdlDeviceInfoRequestEvent, createCSPHSwdlDeviceInfoRequestEvent);
