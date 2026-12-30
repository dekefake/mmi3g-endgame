/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK7CHBListI11SMmeRecord1EixEi=0x085f0cc8 */
#include "CHBList.h"

struct SMmeRecord1 {
    char m_data[4];
};
template const SMmeRecord1 &CHBList<SMmeRecord1>::operator[](int i) const;
