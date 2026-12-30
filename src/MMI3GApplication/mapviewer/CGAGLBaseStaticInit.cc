/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_setClippingTrace=0x08d0ee2c _GLOBAL__I_setClippingTrace=0x08d0ee10 _Z41__static_initialization_and_destruction_0ii=0x08d0ed08 _ZGVN12CScreenPointIiE4nullE=0x09a6c50c _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN12CScreenPointIiE4nullE=0x09a6c514 disableClippingTrace=0x09d0cab4 mutex=0x09d0caac setClippingTrace=0x09d0cac0 */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"
#include "CGSharedStatics.h"

extern const char setClippingTraceName[] __asm__("s_0982ff8c");
extern const char disableClippingTraceName[] __asm__("s_0982ffbc");

CHBTraceInfo setClippingTrace(setClippingTraceName);
CHBTraceInfo disableClippingTrace(disableClippingTraceName);
CHBMutexPair mutex(1, 0);
template const CScreenPoint<int> CScreenPoint<int>::null;
