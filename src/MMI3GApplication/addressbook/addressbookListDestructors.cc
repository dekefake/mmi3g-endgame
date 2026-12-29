/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI20SAddressbookElement1ED1Ev=0x0887d570 _ZN9CHBStringD1Ev=0x08077774 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"
#include "CHBString.h"

struct SAddressbookElement1 {
    char m_head[16];
    CHBString m_text;
    char m_tail[16];
};
template CHBList<SAddressbookElement1>::~CHBList();
