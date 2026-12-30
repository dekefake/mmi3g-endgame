/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGDTCPParamLoaderResponseEvent=0x08525424 _GLOBAL__I_typeOfCSGDTCPParamLoaderResponseEvent=0x08525408 _Z41__static_initialization_and_destruction_0ii=0x08525370 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGDTCPParamLoaderResponseEvent=0x09cdf62c typeOfCSGDTCPParamLoaderResponseEvent=0x09cdf638 */
#include "CHBEventType.h"

extern const char nameOfCSGDTCPParamLoaderResponseEvent[] __asm__("s_0954f0e0");
CHBEventCreator createCSGDTCPParamLoaderResponseEvent __asm__("FUN_085252f8");

CHBEventType typeOfCSGDTCPParamLoaderResponseEvent(nameOfCSGDTCPParamLoaderResponseEvent);
CHBSerializationID idOfCSGDTCPParamLoaderResponseEvent(nameOfCSGDTCPParamLoaderResponseEvent, createCSGDTCPParamLoaderResponseEvent);
