/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSWDownloadRequestEvent=0x08730778 _GLOBAL__I_typeOfCSPHSWDownloadRequestEvent=0x0873075c _Z41__static_initialization_and_destruction_0ii=0x087306c4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSWDownloadRequestEvent=0x09cf664c typeOfCSPHSWDownloadRequestEvent=0x09cf6658 */
#include "CHBEventType.h"

extern const char nameOfCSPHSWDownloadRequestEvent[] __asm__("s_095d99b0");
CHBEventCreator createCSPHSWDownloadRequestEvent __asm__("FUN_0873068c");

CHBEventType typeOfCSPHSWDownloadRequestEvent(nameOfCSPHSWDownloadRequestEvent);
CHBSerializationID idOfCSPHSWDownloadRequestEvent(nameOfCSPHSWDownloadRequestEvent, createCSPHSWDownloadRequestEvent);
