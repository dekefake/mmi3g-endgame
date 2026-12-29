/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mutex=0x08082dcc _GLOBAL__I_mutex=0x08082db0 _Z41__static_initialization_and_destruction_0ii=0x08082d28 _ZN19SMapviewerSortedMapC1Ev=0x08082754 _ZN19SMapviewerSortedMapD1Ev=0x08082d10 _ZN8CHBMutexC1Ev=0x08081b74 _ZN8CHBMutexD1Ev=0x08081b8c mutex=0x09a6b5bc sMapviewerSortedMap=0x09a6b59c */
#include "CHBMutex.h"

class SMapviewerSortedMap {
public:
    SMapviewerSortedMap();
    ~SMapviewerSortedMap();

private:
    int m_data[8];
};

CHBMutex mutex;
SMapviewerSortedMap sMapviewerSortedMap;
