/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fno-implicit-templates -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 _Z8readZeroIiET_PKcjPKv=0x08ca5eec _Z12readConstantIiET_PKcjPKv=0x08ca5ef0 _Z8readBitsImLi1EiET1_PKcjPKv=0x08ca5ef6 _Z8readBitsIjLi1EiET1_PKcjPKv=0x08ca5f10 _Z8readBitsIjLi2EiET1_PKcjPKv=0x08ca5f2a _Z8readBitsIjLi4EiET1_PKcjPKv=0x08ca5f44 _Z9readValueIhiET0_PKcjPKv=0x08ca5f5e _Z9readValueItiET0_PKcjPKv=0x08ca5f66 _Z9readValueIjiET0_PKcjPKv=0x08ca5f6e _Z9readValueIyiET0_PKcjPKv=0x08ca5f74 _Z8readBitsIiLi1EiET1_PKcjPKv=0x08ca5f7a _Z8readBitsIiLi2EiET1_PKcjPKv=0x08ca5f94 _Z8readBitsIiLi4EiET1_PKcjPKv=0x08ca5fae _Z9readValueIaiET0_PKcjPKv=0x08ca5fc8 _Z9readValueIsiET0_PKcjPKv=0x08ca5fce _Z9readValueIiiET0_PKcjPKv=0x08ca5fd4 _Z9readValueIxiET0_PKcjPKv=0x08ca5fda _Z9readValueIfiET0_PKcjPKv=0x08ca5fe0 _Z9readValueIdiET0_PKcjPKv=0x08ca5ff8 _Z8readFlagIhiEmPKcjPKv=0x08ca6004 _Z10readLookupIhhiET1_PKcjPKv=0x08ca6010 _Z10readLookupIhtiET1_PKcjPKv=0x08ca601c _Z10readLookupIhjiET1_PKcjPKv=0x08ca602a _Z10readLookupIhyiET1_PKcjPKv=0x08ca6036 _Z10readLookupIhaiET1_PKcjPKv=0x08ca6044 _Z10readLookupIhsiET1_PKcjPKv=0x08ca604e _Z10readLookupIhiiET1_PKcjPKv=0x08ca605a _Z10readLookupIhxiET1_PKcjPKv=0x08ca6066 _Z10readLookupIhfiET1_PKcjPKv=0x08ca6074 _Z10readLookupIhdiET1_PKcjPKv=0x08ca6094 _Z8readFlagItiEmPKcjPKv=0x08ca60aa _Z10readLookupIthiET1_PKcjPKv=0x08ca60b6 _Z10readLookupIttiET1_PKcjPKv=0x08ca60c2 _Z10readLookupItjiET1_PKcjPKv=0x08ca60d0 _Z10readLookupItyiET1_PKcjPKv=0x08ca60dc _Z10readLookupItaiET1_PKcjPKv=0x08ca60ea _Z10readLookupItsiET1_PKcjPKv=0x08ca60f4 _Z10readLookupItiiET1_PKcjPKv=0x08ca6100 _Z10readLookupItxiET1_PKcjPKv=0x08ca610c _Z10readLookupItfiET1_PKcjPKv=0x08ca611c _Z10readLookupItdiET1_PKcjPKv=0x08ca613c */
#include "atlasFieldReaders.h"

template int readZero<int>(ATLAS_READER_PARAMETERS);
template int readConstant<int>(ATLAS_READER_PARAMETERS);
template int readBits<unsigned long, 1, int>(ATLAS_READER_PARAMETERS);
template int readBits<unsigned, 1, int>(ATLAS_READER_PARAMETERS);
template int readBits<unsigned, 2, int>(ATLAS_READER_PARAMETERS);
template int readBits<unsigned, 4, int>(ATLAS_READER_PARAMETERS);
template int readValue<unsigned char, int>(ATLAS_READER_PARAMETERS);
template int readValue<unsigned short, int>(ATLAS_READER_PARAMETERS);
template int readValue<unsigned, int>(ATLAS_READER_PARAMETERS);
template int readValue<unsigned long long, int>(ATLAS_READER_PARAMETERS);
template int readBits<int, 1, int>(ATLAS_READER_PARAMETERS);
template int readBits<int, 2, int>(ATLAS_READER_PARAMETERS);
template int readBits<int, 4, int>(ATLAS_READER_PARAMETERS);
template int readValue<signed char, int>(ATLAS_READER_PARAMETERS);
template int readValue<short, int>(ATLAS_READER_PARAMETERS);
template int readValue<int, int>(ATLAS_READER_PARAMETERS);
template int readValue<long long, int>(ATLAS_READER_PARAMETERS);
template int readValue<float, int>(ATLAS_READER_PARAMETERS);
template int readValue<double, int>(ATLAS_READER_PARAMETERS);
template AtlasBool readFlag<unsigned char, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned char, unsigned char, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned char, unsigned short, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned char, unsigned, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned char, unsigned long long, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned char, signed char, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned char, short, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned char, int, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned char, long long, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned char, float, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned char, double, int>(ATLAS_READER_PARAMETERS);
template AtlasBool readFlag<unsigned short, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned short, unsigned char, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned short, unsigned short, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned short, unsigned, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned short, unsigned long long, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned short, signed char, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned short, short, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned short, int, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned short, long long, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned short, float, int>(ATLAS_READER_PARAMETERS);
template int readLookup<unsigned short, double, int>(ATLAS_READER_PARAMETERS);
