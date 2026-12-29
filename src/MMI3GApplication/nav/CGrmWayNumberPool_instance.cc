/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z13wayNumberPoolv=0x082015b8 _ZGVZ13wayNumberPoolvE4pool=0x09af387c _ZZ13wayNumberPoolvE4pool=0x09af3884 _ZN17CGrmWayNumberPoolC1Ev=0x08201544 _ZN13CNavSemaphoreD1Ev=0x081fd0bc __tcf_0=0x0820159c atexit=0x0804bfac */
#include "CGrmWayNumberPool.h"

CGrmWayNumberPool *wayNumberPool()
{
    static CGrmWayNumberPool pool;
    return &pool;
}
