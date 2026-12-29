/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN20CHBSmartSharedMemRefD1Ev=0x083c67f8 _ZN7CHBListI20CHBSmartSharedMemRefED1Ev=0x083c6840 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CHBSmartSharedMemRef {
    ~CHBSmartSharedMemRef();

    int m_data[1];
};

template CHBList<CHBSmartSharedMemRef>::~CHBList();
