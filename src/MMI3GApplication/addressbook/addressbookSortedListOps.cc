/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK23SAddressbookComparable1ltERKS_=0x08076dd4 _ZNK14CHBLessCompareI23SAddressbookComparable1E7compareERKS0_S3_=0x08076e0c */
#include "../object/CHBKeyedListOps.h"

struct SAddressbookComparable1 {
    int operator<(const SAddressbookComparable1 &other) const;
    int m_value;
};
template int CHBLessCompare<SAddressbookComparable1>::compare(const SAddressbookComparable1 &a, const SAddressbookComparable1 &b) const;
