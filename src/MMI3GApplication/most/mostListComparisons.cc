/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK12SMostRecord1eqERKS_=0x09078180 _Z12hbListEqualsI12SMostRecord1EiPKT_S3_i=0x0870cc04 _ZNK12SMostRecord2eqERKS_=0x09078324 _Z12hbListEqualsI12SMostRecord2EiPKT_S3_i=0x0870cca8 _ZNK12SMostRecord3eqERKS_=0x085ccb20 _Z12hbListEqualsI12SMostRecord3EiPKT_S3_i=0x0870cd4c _ZNK12SMostRecord4eqERKS_=0x09077ea4 _Z12hbListEqualsI12SMostRecord4EiPKT_S3_i=0x0870ce94 */
#include "../object/CHBListOps.h"

struct SMostRecord1 {
    int operator==(const SMostRecord1 &other) const;
    char m_data[20];
};
template int hbListEquals<SMostRecord1>(const SMostRecord1 *a, const SMostRecord1 *b, int count);

struct SMostRecord2 {
    int operator==(const SMostRecord2 &other) const;
    char m_data[124];
};
template int hbListEquals<SMostRecord2>(const SMostRecord2 *a, const SMostRecord2 *b, int count);

struct SMostRecord3 {
    int operator==(const SMostRecord3 &other) const;
    char m_data[72];
};
template int hbListEquals<SMostRecord3>(const SMostRecord3 *a, const SMostRecord3 *b, int count);

struct SMostRecord4 {
    int operator==(const SMostRecord4 &other) const;
    char m_data[24];
};
template int hbListEquals<SMostRecord4>(const SMostRecord4 *a, const SMostRecord4 *b, int count);
