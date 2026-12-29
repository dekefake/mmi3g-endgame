/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13CHBListSearchI16SDiagSearchItem1E7indexOfEv=0x08074c1c _ZN13CHBListSearchI16SDiagSearchItem1E11removeRangeEii=0x08fd7ac8 _ZN13CHBListSearchI16SDiagSearchItem1E11removeMatchEv=0x08fd7d04 */
#include "../object/CHBKeyedListOps.h"

struct SDiagSearchItem1 {
    int m_value;
};
template int CHBListSearch<SDiagSearchItem1>::removeMatch();
