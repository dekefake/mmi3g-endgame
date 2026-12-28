/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fno-implicit-templates -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 _Z8readZeroItET_PKcjPKv=0x0924851c _Z12readConstantItET_PKcjPKv=0x09248520 _Z8readBitsImLi1EtET1_PKcjPKv=0x09248528 _Z8readBitsIjLi1EtET1_PKcjPKv=0x09248544 _Z8readBitsIjLi2EtET1_PKcjPKv=0x09248560 _Z8readBitsIjLi4EtET1_PKcjPKv=0x0924857c _Z9readValueIhtET0_PKcjPKv=0x09248598 _Z9readValueIttET0_PKcjPKv=0x092485a0 _Z9readValueIjtET0_PKcjPKv=0x092485a8 _Z9readValueIytET0_PKcjPKv=0x092485b0 _Z8readBitsIiLi1EtET1_PKcjPKv=0x092485b8 _Z8readBitsIiLi2EtET1_PKcjPKv=0x092485d4 _Z8readBitsIiLi4EtET1_PKcjPKv=0x092485f0 _Z9readValueIatET0_PKcjPKv=0x0924860c _Z9readValueIstET0_PKcjPKv=0x09248614 _Z9readValueIitET0_PKcjPKv=0x0924861c _Z9readValueIxtET0_PKcjPKv=0x09248624 _Z9readValueIftET0_PKcjPKv=0x0924862c _Z9readValueIdtET0_PKcjPKv=0x09248648 _Z8readFlagIhtEmPKcjPKv=0x09248656 _Z10readLookupIhhtET1_PKcjPKv=0x09248662 _Z10readLookupIhttET1_PKcjPKv=0x0924866e _Z10readLookupIhjtET1_PKcjPKv=0x0924867c _Z10readLookupIhytET1_PKcjPKv=0x0924868a _Z10readLookupIhatET1_PKcjPKv=0x0924869a _Z10readLookupIhstET1_PKcjPKv=0x092486a6 _Z10readLookupIhitET1_PKcjPKv=0x092486b4 _Z10readLookupIhxtET1_PKcjPKv=0x092486c2 _Z10readLookupIhftET1_PKcjPKv=0x092486d4 _Z10readLookupIhdtET1_PKcjPKv=0x092486f4 _Z8readFlagIttEmPKcjPKv=0x0924870c _Z10readLookupIthtET1_PKcjPKv=0x09248718 _Z10readLookupItttET1_PKcjPKv=0x09248724 _Z10readLookupItjtET1_PKcjPKv=0x09248732 _Z10readLookupItytET1_PKcjPKv=0x09248740 _Z10readLookupItatET1_PKcjPKv=0x09248750 _Z10readLookupItstET1_PKcjPKv=0x0924875c _Z10readLookupItitET1_PKcjPKv=0x0924876a _Z10readLookupItxtET1_PKcjPKv=0x09248778 _Z10readLookupItftET1_PKcjPKv=0x09248788 _Z10readLookupItdtET1_PKcjPKv=0x092487a8 */
#include "atlasFieldReaders.h"

template unsigned short readZero<unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readConstant<unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readBits<unsigned long, 1, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readBits<unsigned, 1, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readBits<unsigned, 2, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readBits<unsigned, 4, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readValue<unsigned char, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readValue<unsigned short, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readValue<unsigned, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readValue<unsigned long long, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readBits<int, 1, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readBits<int, 2, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readBits<int, 4, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readValue<signed char, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readValue<short, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readValue<int, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readValue<long long, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readValue<float, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readValue<double, unsigned short>(ATLAS_READER_PARAMETERS);
template AtlasBool readFlag<unsigned char, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned char, unsigned char, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned char, unsigned short, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned char, unsigned, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned char, unsigned long long, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned char, signed char, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned char, short, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned char, int, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned char, long long, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned char, float, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned char, double, unsigned short>(ATLAS_READER_PARAMETERS);
template AtlasBool readFlag<unsigned short, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned short, unsigned char, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned short, unsigned short, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned short, unsigned, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned short, unsigned long long, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned short, signed char, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned short, short, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned short, int, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned short, long long, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned short, float, unsigned short>(ATLAS_READER_PARAMETERS);
template unsigned short readLookup<unsigned short, double, unsigned short>(ATLAS_READER_PARAMETERS);
