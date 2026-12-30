/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CGNavDevCtrlLocalC1Ev=0x080fb7e0 */
#include "CGNavDevCtrlLocal.h"

void *operator new(unsigned size) throw();

CGNavDevCtrlLocal *createCGNavDevCtrlLocal() __asm__("FUN_0804e330");

CGNavDevCtrlLocal *createCGNavDevCtrlLocal()
{
    return new CGNavDevCtrlLocal;
}
