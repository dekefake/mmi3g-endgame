/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI11CGMapJVSignEixEi=0x080c10d0 _ZNK7CHBListI19SMapviewerElement16EixEi=0x08d454c0 _ZN7CHBListI19SMapviewerElement19EixEi=0x092a36cc _ZN7CHBListI19SMapviewerElement28EixEi=0x0935ca90 */
#include "CHBList.h"

struct CGMapJVSign {
    int m_data[14];
};

template CGMapJVSign &CHBList<CGMapJVSign>::operator[](int i);

struct SMapviewerElement16 {
    int m_data[1];
};

template const SMapviewerElement16 &CHBList<SMapviewerElement16>::operator[](int i) const;

struct SMapviewerElement19 {
    int m_data[6];
};

template SMapviewerElement19 &CHBList<SMapviewerElement19>::operator[](int i);

struct SMapviewerElement28 {
    int m_data[1];
};

template SMapviewerElement28 &CHBList<SMapviewerElement28>::operator[](int i);
