/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fno-implicit-templates -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 _Z8readZeroIsET_PKcjPKv=0x092550ce _Z12readConstantIsET_PKcjPKv=0x092550d2 _Z8readBitsImLi1EsET1_PKcjPKv=0x092550d8 _Z8readBitsIjLi1EsET1_PKcjPKv=0x092550f4 _Z8readBitsIjLi2EsET1_PKcjPKv=0x09255110 _Z8readBitsIjLi4EsET1_PKcjPKv=0x0925512c _Z9readValueIhsET0_PKcjPKv=0x09255148 _Z9readValueItsET0_PKcjPKv=0x09255150 _Z9readValueIjsET0_PKcjPKv=0x09255156 _Z9readValueIysET0_PKcjPKv=0x0925515c _Z8readBitsIiLi1EsET1_PKcjPKv=0x09255162 _Z8readBitsIiLi2EsET1_PKcjPKv=0x0925517e _Z8readBitsIiLi4EsET1_PKcjPKv=0x0925519a _Z9readValueIasET0_PKcjPKv=0x092551b6 _Z9readValueIssET0_PKcjPKv=0x092551bc _Z9readValueIisET0_PKcjPKv=0x092551c2 _Z9readValueIxsET0_PKcjPKv=0x092551c8 _Z9readValueIfsET0_PKcjPKv=0x092551d0 _Z9readValueIdsET0_PKcjPKv=0x092551ec _Z8readFlagIhsEmPKcjPKv=0x092551fa _Z10readLookupIhhsET1_PKcjPKv=0x09255206 _Z10readLookupIhtsET1_PKcjPKv=0x09255212 _Z10readLookupIhjsET1_PKcjPKv=0x0925521e _Z10readLookupIhysET1_PKcjPKv=0x0925522a _Z10readLookupIhasET1_PKcjPKv=0x09255238 _Z10readLookupIhssET1_PKcjPKv=0x09255242 _Z10readLookupIhisET1_PKcjPKv=0x0925524e _Z10readLookupIhxsET1_PKcjPKv=0x0925525a _Z10readLookupIhfsET1_PKcjPKv=0x09255268 _Z10readLookupIhdsET1_PKcjPKv=0x09255288 _Z8readFlagItsEmPKcjPKv=0x092552a0 _Z10readLookupIthsET1_PKcjPKv=0x092552ac _Z10readLookupIttsET1_PKcjPKv=0x092552b8 _Z10readLookupItjsET1_PKcjPKv=0x092552c4 _Z10readLookupItysET1_PKcjPKv=0x092552d0 _Z10readLookupItasET1_PKcjPKv=0x092552de _Z10readLookupItssET1_PKcjPKv=0x092552e8 _Z10readLookupItisET1_PKcjPKv=0x092552f4 _Z10readLookupItxsET1_PKcjPKv=0x09255300 _Z10readLookupItfsET1_PKcjPKv=0x09255310 _Z10readLookupItdsET1_PKcjPKv=0x09255330 */
#include "atlasFieldReaders.h"

template short readZero<short>(ATLAS_READER_PARAMETERS);
template short readConstant<short>(ATLAS_READER_PARAMETERS);
template short readBits<unsigned long, 1, short>(ATLAS_READER_PARAMETERS);
template short readBits<unsigned, 1, short>(ATLAS_READER_PARAMETERS);
template short readBits<unsigned, 2, short>(ATLAS_READER_PARAMETERS);
template short readBits<unsigned, 4, short>(ATLAS_READER_PARAMETERS);
template short readValue<unsigned char, short>(ATLAS_READER_PARAMETERS);
template short readValue<unsigned short, short>(ATLAS_READER_PARAMETERS);
template short readValue<unsigned, short>(ATLAS_READER_PARAMETERS);
template short readValue<unsigned long long, short>(ATLAS_READER_PARAMETERS);
template short readBits<int, 1, short>(ATLAS_READER_PARAMETERS);
template short readBits<int, 2, short>(ATLAS_READER_PARAMETERS);
template short readBits<int, 4, short>(ATLAS_READER_PARAMETERS);
template short readValue<signed char, short>(ATLAS_READER_PARAMETERS);
template short readValue<short, short>(ATLAS_READER_PARAMETERS);
template short readValue<int, short>(ATLAS_READER_PARAMETERS);
template short readValue<long long, short>(ATLAS_READER_PARAMETERS);
template short readValue<float, short>(ATLAS_READER_PARAMETERS);
template short readValue<double, short>(ATLAS_READER_PARAMETERS);
template AtlasBool readFlag<unsigned char, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned char, unsigned char, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned char, unsigned short, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned char, unsigned, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned char, unsigned long long, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned char, signed char, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned char, short, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned char, int, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned char, long long, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned char, float, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned char, double, short>(ATLAS_READER_PARAMETERS);
template AtlasBool readFlag<unsigned short, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned short, unsigned char, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned short, unsigned short, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned short, unsigned, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned short, unsigned long long, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned short, signed char, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned short, short, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned short, int, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned short, long long, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned short, float, short>(ATLAS_READER_PARAMETERS);
template short readLookup<unsigned short, double, short>(ATLAS_READER_PARAMETERS);
