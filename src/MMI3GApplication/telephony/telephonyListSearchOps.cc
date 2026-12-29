/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK20STelephonyMatchItem1eqERKS_=0x0907b970 _ZNK13CHBListSearchI20STelephonyMatchItem1E16lastIndexOfEqualERKS0_=0x08996c78 _ZNK13CHBListSearchI21STelephonySearchItem1E7indexOfEv=0x08996c78 _ZN13CHBListSearchI21STelephonySearchItem1E8removeAtEii=0x08996cc8 _ZN13CHBListSearchI21STelephonySearchItem1E13removeMatchedEv=0x08996e98 */
#include "../object/CHBKeyedListOps.h"

struct STelephonyMatchItem1 {
    int operator==(const STelephonyMatchItem1 &other) const;
    char m_data[32];
};
template int CHBListSearch<STelephonyMatchItem1>::lastIndexOfEqual(const STelephonyMatchItem1 &value) const;

struct STelephonySearchItem1 {
    int m_value;
};
template int CHBListSearch<STelephonySearchItem1>::removeMatched();
