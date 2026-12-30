/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK14SSaComparable1ltERKS_=0x080700b0 _ZNK14CHBLessCompareI14SSaComparable1E7compareERKS0_S3_=0x08070130 */
#include "../object/CHBKeyedListOps.h"

struct SSaComparable1 {
    int operator<(const SSaComparable1 &other) const;
    int m_value;
};
template int CHBLessCompare<SSaComparable1>::compare(const SSaComparable1 &a, const SSaComparable1 &b) const;
