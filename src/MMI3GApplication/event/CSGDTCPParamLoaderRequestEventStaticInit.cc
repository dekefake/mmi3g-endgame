/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGDTCPParamLoaderRequestEvent=0x0852563c _GLOBAL__I_typeOfCSGDTCPParamLoaderRequestEvent=0x08525620 _Z41__static_initialization_and_destruction_0ii=0x08525588 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGDTCPParamLoaderRequestEvent=0x09cdf63c typeOfCSGDTCPParamLoaderRequestEvent=0x09cdf648 */
#include "CHBEventType.h"

extern const char nameOfCSGDTCPParamLoaderRequestEvent[] __asm__("s_0954f12c");
CHBEventCreator createCSGDTCPParamLoaderRequestEvent __asm__("FUN_08525550");

CHBEventType typeOfCSGDTCPParamLoaderRequestEvent(nameOfCSGDTCPParamLoaderRequestEvent);
CHBSerializationID idOfCSGDTCPParamLoaderRequestEvent(nameOfCSGDTCPParamLoaderRequestEvent, createCSGDTCPParamLoaderRequestEvent);
