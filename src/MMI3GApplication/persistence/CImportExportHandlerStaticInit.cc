/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_generalPersistencyDataString=0x08518d5c _GLOBAL__I_generalPersistencyDataString=0x08518d40 _Z41__static_initialization_and_destruction_0ii=0x08518bdc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 decryptByteStreamTrace=0x09cdf4fc encryptByteStreamTrace=0x09cdf508 generalPersistencyDataString=0x09cdf53c getMaxBytes2ImportTrace=0x09cdf514 getMinBytes2ExportTrace=0x09cdf520 importExportHandlerTrace=0x09cdf52c profilePersistencyDataString=0x09cdf538 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char generalPersistencyDataText[] __asm__("s_0954b4fc");
extern const char profilePersistencyDataText[] __asm__("s_0954b514");
extern const char importExportHandlerTraceName[] __asm__("s_0954b52c");
extern const char getMinBytes2ExportTraceName[] __asm__("s_0954b588");
extern const char getMaxBytes2ImportTraceName[] __asm__("s_0954b5e4");
extern const char encryptByteStreamTraceName[] __asm__("s_0954b640");
extern const char decryptByteStreamTraceName[] __asm__("s_0954b698");

CHBString generalPersistencyDataString(generalPersistencyDataText);
CHBString profilePersistencyDataString(profilePersistencyDataText);
CHBTraceInfo importExportHandlerTrace(importExportHandlerTraceName);
CHBTraceInfo getMinBytes2ExportTrace(getMinBytes2ExportTraceName);
CHBTraceInfo getMaxBytes2ImportTrace(getMaxBytes2ImportTraceName);
CHBTraceInfo encryptByteStreamTrace(encryptByteStreamTraceName);
CHBTraceInfo decryptByteStreamTrace(decryptByteStreamTraceName);
