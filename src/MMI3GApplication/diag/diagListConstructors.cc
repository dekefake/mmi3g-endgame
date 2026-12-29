/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZN7CHBListI10SDiagWord1EC1Ei=0x08fd9b78 _ZN7CHBListI10SDiagWord2EC1Ei=0x093b654c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SDiagWord1 {
    int m_value;
};
template CHBList<SDiagWord1>::CHBList(int capacity);

struct SDiagWord2 {
    int m_value;
};
template CHBList<SDiagWord2>::CHBList(int capacity);
