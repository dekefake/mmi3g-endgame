/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK7CHBListI12SFufElement1EixEi=0x08e66be8 */
#include "CHBList.h"

struct SFufElement1 {
    int m_data[1];
};

template const SFufElement1 &CHBList<SFufElement1>::operator[](int i) const;
