/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fno-implicit-templates -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 _Z8readZeroIxET_PKcjPKv=0x09255348 _Z12readConstantIxET_PKcjPKv=0x0925534e _Z8readBitsImLi1ExET1_PKcjPKv=0x09255356 _Z8readBitsIjLi1ExET1_PKcjPKv=0x09255374 _Z8readBitsIjLi2ExET1_PKcjPKv=0x09255392 _Z8readBitsIjLi4ExET1_PKcjPKv=0x092553b0 _Z9readValueIhxET0_PKcjPKv=0x092553ce _Z9readValueItxET0_PKcjPKv=0x092553d8 _Z9readValueIjxET0_PKcjPKv=0x092553e2 _Z9readValueIyxET0_PKcjPKv=0x092553ee _Z8readBitsIiLi1ExET1_PKcjPKv=0x092553f6 _Z8readBitsIiLi2ExET1_PKcjPKv=0x09255412 _Z8readBitsIiLi4ExET1_PKcjPKv=0x09255436 _Z9readValueIaxET0_PKcjPKv=0x0925545a _Z9readValueIsxET0_PKcjPKv=0x09255468 _Z9readValueIixET0_PKcjPKv=0x09255476 _Z9readValueIxxET0_PKcjPKv=0x09255484 _Z10readLookupIhmxET1_PKcjPKv=0x092554bc _Z10readLookupIhhxET1_PKcjPKv=0x092554d0 _Z10readLookupIhtxET1_PKcjPKv=0x092554de _Z10readLookupIhjxET1_PKcjPKv=0x092554ee _Z10readLookupIhyxET1_PKcjPKv=0x09255502 _Z10readLookupIhaxET1_PKcjPKv=0x09255514 _Z10readLookupIhsxET1_PKcjPKv=0x09255526 _Z10readLookupIhixET1_PKcjPKv=0x0925553a _Z10readLookupIhxxET1_PKcjPKv=0x0925554e _Z10readLookupItmxET1_PKcjPKv=0x0925559c _Z10readLookupIthxET1_PKcjPKv=0x092555b0 _Z10readLookupIttxET1_PKcjPKv=0x092555be _Z10readLookupItjxET1_PKcjPKv=0x092555ce _Z10readLookupItyxET1_PKcjPKv=0x092555e2 _Z10readLookupItaxET1_PKcjPKv=0x092555f4 _Z10readLookupItsxET1_PKcjPKv=0x09255606 _Z10readLookupItixET1_PKcjPKv=0x0925561a _Z10readLookupItxxET1_PKcjPKv=0x0925562e */
#include "atlasFieldReaders.h"

template long long readZero<long long>(ATLAS_READER_PARAMETERS);
template long long readConstant<long long>(ATLAS_READER_PARAMETERS);
template long long readBits<unsigned long, 1, long long>(ATLAS_READER_PARAMETERS);
template long long readBits<unsigned, 1, long long>(ATLAS_READER_PARAMETERS);
template long long readBits<unsigned, 2, long long>(ATLAS_READER_PARAMETERS);
template long long readBits<unsigned, 4, long long>(ATLAS_READER_PARAMETERS);
template long long readValue<unsigned char, long long>(ATLAS_READER_PARAMETERS);
template long long readValue<unsigned short, long long>(ATLAS_READER_PARAMETERS);
template long long readValue<unsigned, long long>(ATLAS_READER_PARAMETERS);
template long long readValue<unsigned long long, long long>(ATLAS_READER_PARAMETERS);
template long long readBits<int, 1, long long>(ATLAS_READER_PARAMETERS);
template long long readBits<int, 2, long long>(ATLAS_READER_PARAMETERS);
template long long readBits<int, 4, long long>(ATLAS_READER_PARAMETERS);
template long long readValue<signed char, long long>(ATLAS_READER_PARAMETERS);
template long long readValue<short, long long>(ATLAS_READER_PARAMETERS);
template long long readValue<int, long long>(ATLAS_READER_PARAMETERS);
template long long readValue<long long, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned char, unsigned long, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned char, unsigned char, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned char, unsigned short, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned char, unsigned, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned char, unsigned long long, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned char, signed char, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned char, short, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned char, int, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned char, long long, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned short, unsigned long, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned short, unsigned char, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned short, unsigned short, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned short, unsigned, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned short, unsigned long long, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned short, signed char, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned short, short, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned short, int, long long>(ATLAS_READER_PARAMETERS);
template long long readLookup<unsigned short, long long, long long>(ATLAS_READER_PARAMETERS);
