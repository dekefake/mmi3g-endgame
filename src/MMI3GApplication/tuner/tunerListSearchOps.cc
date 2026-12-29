/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13CHBListSearchI17STunerSearchItem1E7indexOfEv=0x08349b40 _ZN13CHBListSearchI17STunerSearchItem1E11removeRangeEii=0x0808bfd4 _ZN13CHBListSearchI17STunerSearchItem1E11removeMatchEv=0x08349c1c */
#include "../object/CHBKeyedListOps.h"

struct STunerSearchItem1 {
    int m_value;
};
template int CHBListSearch<STunerSearchItem1>::removeMatch();
