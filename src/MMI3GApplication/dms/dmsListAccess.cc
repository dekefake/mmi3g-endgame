/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK7CHBListI12SDmsElement4EixEi=0x0830a300 _ZNK7CHBListI12SDmsElement5EixEi=0x0830a518 */
#include "CHBList.h"

struct SDmsElement4 {
    int m_data[3];
};

template const SDmsElement4 &CHBList<SDmsElement4>::operator[](int i) const;

struct SDmsElement5 {
    int m_data[2];
};

template const SDmsElement5 &CHBList<SDmsElement5>::operator[](int i) const;
