/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI14STunerElement1ED1Ev=0x089afcd8 _ZN14STunerElement1D1Ev=0x0907ca08 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct STunerElement1 {
    ~STunerElement1();
    char m_data[16];
};
template CHBList<STunerElement1>::~CHBList();
