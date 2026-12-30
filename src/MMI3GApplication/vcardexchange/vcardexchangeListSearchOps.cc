/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13CHBListSearchI25SVCardExchangeSearchItem1E7indexOfEv=0x0878801a _ZN13CHBListSearchI25SVCardExchangeSearchItem1E8removeAtEii=0x087889a4 _ZN13CHBListSearchI25SVCardExchangeSearchItem1E13removeMatchedEv=0x088a2594 */
#include "../object/CHBKeyedListOps.h"

struct SVCardExchangeSearchItem1 {
    int m_value;
};
template int CHBListSearch<SVCardExchangeSearchItem1>::removeMatched();
