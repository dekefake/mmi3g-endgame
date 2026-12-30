/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _Znaj=0x0807e760 memset=0x0804b7cc _ZN7CHBListI19SMapviewerElement22EC1Ei=0x09338abc */
#include "CHBList.h"

struct SMapviewerElement22 {
    int m_data[16];
};

template CHBList<SMapviewerElement22>::CHBList(int capacity);
