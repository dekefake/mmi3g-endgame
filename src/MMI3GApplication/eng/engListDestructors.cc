/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN31CEngineeringPendingRequestEntryD1Ev=0x08921974 _ZN7CHBListI31CEngineeringPendingRequestEntryED1Ev=0x08953948 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CEngineeringPendingRequestEntry {
    ~CEngineeringPendingRequestEntry();

    int m_data[5];
};

template CHBList<CEngineeringPendingRequestEntry>::~CHBList();
