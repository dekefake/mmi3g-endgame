/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK12SSwdlRecord1eqERKS_=0x0907b46c _Z12hbListEqualsI12SSwdlRecord1EiPKT_S3_i=0x0861f218 */
#include "../object/CHBListOps.h"

struct SSwdlRecord1 {
    int operator==(const SSwdlRecord1 &other) const;
    char m_data[8];
};
template int hbListEquals<SSwdlRecord1>(const SSwdlRecord1 *a, const SSwdlRecord1 *b, int count);
