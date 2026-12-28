/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fno-implicit-templates -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 _Z8readZeroIjET_PKcjPKv=0x08ca660e _Z12readConstantIjET_PKcjPKv=0x08ca6612 _Z8readBitsImLi1EjET1_PKcjPKv=0x08ca6618 _Z8readBitsIjLi1EjET1_PKcjPKv=0x08ca6632 _Z8readBitsIjLi2EjET1_PKcjPKv=0x08ca664c _Z8readBitsIjLi4EjET1_PKcjPKv=0x08ca6666 _Z9readValueIhjET0_PKcjPKv=0x08ca6680 _Z9readValueItjET0_PKcjPKv=0x08ca6688 _Z9readValueIjjET0_PKcjPKv=0x08ca6690 _Z9readValueIyjET0_PKcjPKv=0x08ca6696 _Z8readBitsIiLi1EjET1_PKcjPKv=0x08ca669c _Z8readBitsIiLi2EjET1_PKcjPKv=0x08ca66b6 _Z8readBitsIiLi4EjET1_PKcjPKv=0x08ca66d0 _Z9readValueIajET0_PKcjPKv=0x08ca66ea _Z9readValueIsjET0_PKcjPKv=0x08ca66f0 _Z9readValueIijET0_PKcjPKv=0x08ca66f6 _Z9readValueIxjET0_PKcjPKv=0x08ca66fc _Z9readValueIfjET0_PKcjPKv=0x08ca6704 _Z9readValueIdjET0_PKcjPKv=0x08ca6738 _Z8readFlagIhjEmPKcjPKv=0x08ca6768 _Z10readLookupIhhjET1_PKcjPKv=0x08ca6774 _Z10readLookupIhtjET1_PKcjPKv=0x08ca6780 _Z10readLookupIhjjET1_PKcjPKv=0x08ca678e _Z10readLookupIhyjET1_PKcjPKv=0x08ca679a _Z10readLookupIhajET1_PKcjPKv=0x08ca67a8 _Z10readLookupIhsjET1_PKcjPKv=0x08ca67b2 _Z10readLookupIhijET1_PKcjPKv=0x08ca67be _Z10readLookupIhxjET1_PKcjPKv=0x08ca67ca _Z10readLookupIhfjET1_PKcjPKv=0x08ca67d8 _Z10readLookupIhdjET1_PKcjPKv=0x08ca6814 _Z8readFlagItjEmPKcjPKv=0x08ca684c _Z10readLookupIthjET1_PKcjPKv=0x08ca6858 _Z10readLookupIttjET1_PKcjPKv=0x08ca6864 _Z10readLookupItjjET1_PKcjPKv=0x08ca6872 _Z10readLookupItyjET1_PKcjPKv=0x08ca687e _Z10readLookupItajET1_PKcjPKv=0x08ca688c _Z10readLookupItsjET1_PKcjPKv=0x08ca6896 _Z10readLookupItijET1_PKcjPKv=0x08ca68a2 _Z10readLookupItxjET1_PKcjPKv=0x08ca68ae _Z10readLookupItfjET1_PKcjPKv=0x08ca68bc _Z10readLookupItdjET1_PKcjPKv=0x08ca68f8 */
#include "atlasFieldReaders.h"

template unsigned readZero<unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readConstant<unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readBits<unsigned long, 1, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readBits<unsigned, 1, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readBits<unsigned, 2, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readBits<unsigned, 4, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readValue<unsigned char, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readValue<unsigned short, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readValue<unsigned, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readValue<unsigned long long, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readBits<int, 1, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readBits<int, 2, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readBits<int, 4, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readValue<signed char, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readValue<short, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readValue<int, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readValue<long long, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readValue<float, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readValue<double, unsigned>(ATLAS_READER_PARAMETERS);
template AtlasBool readFlag<unsigned char, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned char, unsigned char, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned char, unsigned short, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned char, unsigned, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned char, unsigned long long, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned char, signed char, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned char, short, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned char, int, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned char, long long, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned char, float, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned char, double, unsigned>(ATLAS_READER_PARAMETERS);
template AtlasBool readFlag<unsigned short, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned short, unsigned char, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned short, unsigned short, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned short, unsigned, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned short, unsigned long long, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned short, signed char, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned short, short, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned short, int, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned short, long long, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned short, float, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookup<unsigned short, double, unsigned>(ATLAS_READER_PARAMETERS);
