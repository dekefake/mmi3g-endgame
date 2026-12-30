/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK7CHBListI23SInfotainmentRecRecord1EixEi=0x088cf6f0 */
#include "CHBList.h"

struct SInfotainmentRecRecord1 {
    char m_data[20];
};
template const SInfotainmentRecRecord1 &CHBList<SInfotainmentRecRecord1>::operator[](int i) const;
