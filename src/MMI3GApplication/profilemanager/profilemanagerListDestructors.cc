/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN15CHBDmsViewEntryD1Ev=0x0832d01c _ZN7CHBListI15CHBDmsViewEntryED1Ev=0x08f5cc80 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CHBDmsViewEntry {
    ~CHBDmsViewEntry();

    int m_data[2];
};

template CHBList<CHBDmsViewEntry>::~CHBList();
