/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN19CASWDLStartAppEntryC1Ev=0x086c9bfc _Znaj=0x0807e760 _ZN7CHBListI19CASWDLStartAppEntryEC1Ei=0x086c9cdc */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CASWDLStartAppEntry {
    CASWDLStartAppEntry();
    ~CASWDLStartAppEntry();

    int m_data[8];
};

template CHBList<CASWDLStartAppEntry>::CHBList(int capacity);
