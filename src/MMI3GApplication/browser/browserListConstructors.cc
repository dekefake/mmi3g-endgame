/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN13SFreezerEntryC1Ev=0x0868ad8c _Znaj=0x0807e760 _ZN7CHBListI13SFreezerEntryEC1Ei=0x08823730 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SFreezerEntry {
    SFreezerEntry();
    ~SFreezerEntry();

    int m_data[2];
};

template CHBList<SFreezerEntry>::CHBList(int capacity);
