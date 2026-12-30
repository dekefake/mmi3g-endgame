/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN22CVCardExchangePresCtrlC1Ev=0x088a5598 */
#include "CVCardExchangePresCtrl.h"

void *operator new(unsigned size) throw();

CVCardExchangePresCtrl *createCVCardExchangePresCtrl() __asm__("FUN_08050394");

CVCardExchangePresCtrl *createCVCardExchangePresCtrl()
{
    return new CVCardExchangePresCtrl;
}
