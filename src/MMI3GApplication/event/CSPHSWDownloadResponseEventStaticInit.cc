/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSWDownloadResponseEvent=0x08730388 _GLOBAL__I_typeOfCSPHSWDownloadResponseEvent=0x0873036c _Z41__static_initialization_and_destruction_0ii=0x087302d4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSWDownloadResponseEvent=0x09cf663c typeOfCSPHSWDownloadResponseEvent=0x09cf6648 */
#include "CHBEventType.h"

extern const char nameOfCSPHSWDownloadResponseEvent[] __asm__("s_095d994c");
CHBEventCreator createCSPHSWDownloadResponseEvent __asm__("FUN_0873029c");

CHBEventType typeOfCSPHSWDownloadResponseEvent(nameOfCSPHSWDownloadResponseEvent);
CHBSerializationID idOfCSPHSWDownloadResponseEvent(nameOfCSPHSWDownloadResponseEvent, createCSPHSWDownloadResponseEvent);
