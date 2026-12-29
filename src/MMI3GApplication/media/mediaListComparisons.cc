/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13SMediaRecord1eqERKS_=0x085f71e0 _Z12hbListEqualsI13SMediaRecord1EiPKT_S3_i=0x085f7fb0 _ZNK13SMediaRecord2eqERKS_=0x085f7448 _Z12hbListEqualsI13SMediaRecord2EiPKT_S3_i=0x085f8054 */
#include "../object/CHBListOps.h"

struct SMediaRecord1 {
    int operator==(const SMediaRecord1 &other) const;
    char m_data[8];
};
template int hbListEquals<SMediaRecord1>(const SMediaRecord1 *a, const SMediaRecord1 *b, int count);

struct SMediaRecord2 {
    int operator==(const SMediaRecord2 &other) const;
    char m_data[8];
};
template int hbListEquals<SMediaRecord2>(const SMediaRecord2 *a, const SMediaRecord2 *b, int count);
