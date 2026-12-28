/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fno-implicit-templates -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 _Z8readZeroIyET_PKcjPKv=0x092487c0 _Z12readConstantIyET_PKcjPKv=0x092487c6 _Z8readBitsImLi1EyET1_PKcjPKv=0x092487ce _Z8readBitsIjLi1EyET1_PKcjPKv=0x092487ec _Z8readBitsIjLi2EyET1_PKcjPKv=0x0924880a _Z8readBitsIjLi4EyET1_PKcjPKv=0x09248828 _Z9readValueIhyET0_PKcjPKv=0x09248846 _Z9readValueItyET0_PKcjPKv=0x09248850 _Z9readValueIjyET0_PKcjPKv=0x0924885a _Z9readValueIyyET0_PKcjPKv=0x09248866 _Z8readBitsIiLi1EyET1_PKcjPKv=0x0924886e _Z8readBitsIiLi2EyET1_PKcjPKv=0x0924888a _Z8readBitsIiLi4EyET1_PKcjPKv=0x092488ae _Z9readValueIayET0_PKcjPKv=0x092488d2 _Z9readValueIsyET0_PKcjPKv=0x092488e0 _Z9readValueIiyET0_PKcjPKv=0x092488ee _Z9readValueIxyET0_PKcjPKv=0x092488fc _Z10readLookupIhmyET1_PKcjPKv=0x09248934 _Z10readLookupIhhyET1_PKcjPKv=0x09248948 _Z10readLookupIhtyET1_PKcjPKv=0x09248956 _Z10readLookupIhjyET1_PKcjPKv=0x09248966 _Z10readLookupIhyyET1_PKcjPKv=0x0924897a _Z10readLookupIhayET1_PKcjPKv=0x0924898c _Z10readLookupIhsyET1_PKcjPKv=0x0924899e _Z10readLookupIhiyET1_PKcjPKv=0x092489b2 _Z10readLookupIhxyET1_PKcjPKv=0x092489c6 _Z10readLookupItmyET1_PKcjPKv=0x09248a14 _Z10readLookupIthyET1_PKcjPKv=0x09248a28 _Z10readLookupIttyET1_PKcjPKv=0x09248a36 _Z10readLookupItjyET1_PKcjPKv=0x09248a46 _Z10readLookupItyyET1_PKcjPKv=0x09248a5a _Z10readLookupItayET1_PKcjPKv=0x09248a6c _Z10readLookupItsyET1_PKcjPKv=0x09248a7e _Z10readLookupItiyET1_PKcjPKv=0x09248a92 _Z10readLookupItxyET1_PKcjPKv=0x09248aa6 */
#include "atlasFieldReaders.h"

template unsigned long long readZero<unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readConstant<unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readBits<unsigned long, 1, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readBits<unsigned, 1, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readBits<unsigned, 2, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readBits<unsigned, 4, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readValue<unsigned char, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readValue<unsigned short, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readValue<unsigned, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readValue<unsigned long long, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readBits<int, 1, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readBits<int, 2, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readBits<int, 4, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readValue<signed char, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readValue<short, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readValue<int, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readValue<long long, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned char, unsigned long, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned char, unsigned char, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned char, unsigned short, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned char, unsigned, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned char, unsigned long long, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned char, signed char, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned char, short, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned char, int, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned char, long long, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned short, unsigned long, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned short, unsigned char, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned short, unsigned short, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned short, unsigned, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned short, unsigned long long, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned short, signed char, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned short, short, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned short, int, unsigned long long>(ATLAS_READER_PARAMETERS);
template unsigned long long readLookup<unsigned short, long long, unsigned long long>(ATLAS_READER_PARAMETERS);
