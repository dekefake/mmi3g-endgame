/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI12SCarElement1ED1Ev=0x088e4b2c _ZN18SCarElement1MemberD1Ev=0x080728e0 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SCarElement1Member {
    ~SCarElement1Member();
    char m_data[16];
};
struct SCarElement1 {
    char m_head[4];
    SCarElement1Member m_member;
};
template CHBList<SCarElement1>::~CHBList();
