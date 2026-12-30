/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN12CGNavDevCtrlC2EP21CGNavDevConfiguration=0x08d7d7b0 _ZN17CGNavDevCtrlLocalC1Ev=0x080fb7e0 _ZTV17CGNavDevCtrlLocal=0x093e7d2c */
#include "CGNavDevCtrlLocal.h"

extern CGNavDevConfiguration navDevConfiguration __asm__("d_09a6cb78");

CGNavDevCtrlLocal::CGNavDevCtrlLocal() : CGNavDevCtrl(&navDevConfiguration)
{
}
