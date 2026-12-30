/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13CHBListSearchI17SHydraSearchItem1E7indexOfEv=0x08093880 _ZN13CHBListSearchI17SHydraSearchItem1E8removeAtEii=0x080939b0 _ZN13CHBListSearchI17SHydraSearchItem1E13removeMatchedEv=0x08093ae0 */
#include "../object/CHBKeyedListOps.h"

struct SHydraSearchItem1 {
    int m_value;
};
template int CHBListSearch<SHydraSearchItem1>::removeMatched();
