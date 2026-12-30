/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13CHBListSearchI23SPersistenceSearchItem1E7indexOfEv=0x088f4190 _ZN13CHBListSearchI23SPersistenceSearchItem1E8removeAtEii=0x088f4e88 _ZN13CHBListSearchI23SPersistenceSearchItem1E13removeMatchedEv=0x088f4ee8 */
#include "../object/CHBKeyedListOps.h"

struct SPersistenceSearchItem1 {
    int m_value;
};
template int CHBListSearch<SPersistenceSearchItem1>::removeMatched();
