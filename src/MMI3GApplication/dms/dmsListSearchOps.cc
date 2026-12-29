/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13CHBListSearchI15SDmsSearchItem1E7indexOfEv=0x080af8b8 _ZN13CHBListSearchI15SDmsSearchItem1E8removeAtEii=0x080b4860 _ZN13CHBListSearchI15SDmsSearchItem1E13removeMatchedEv=0x0830aa4c */
#include "../object/CHBKeyedListOps.h"

struct SDmsSearchItem1 {
    int m_value;
};
template int CHBListSearch<SDmsSearchItem1>::removeMatched();
