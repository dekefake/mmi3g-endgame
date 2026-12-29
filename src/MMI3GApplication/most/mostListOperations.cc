/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZN7CHBListI10SMostWord1EC1Ei=0x0808e984 _ZdaPv=0x0807e79c _ZN13SMostElement1D1Ev=0x0873a0e0 _ZN7CHBListI13SMostElement1ED1Ev=0x0874158c _ZN7CHBListI10SMostWord2EC1Ei=0x08c6e740 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMostWord1 {
    int m_value;
};
template CHBList<SMostWord1>::CHBList(int capacity);

struct SMostElement1 {
    ~SMostElement1();
    char m_data[260];
};
template CHBList<SMostElement1>::~CHBList();

struct SMostWord2 {
    int m_value;
};
template CHBList<SMostWord2>::CHBList(int capacity);
