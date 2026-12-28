/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fno-implicit-templates -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 _Z8readZeroImET_PKcjPKv=0x09254aa0 _Z12readConstantImET_PKcjPKv=0x09254aa4 _Z8testBitsImLi1EEmPKcjPKv=0x09254aaa _Z8testBitsIjLi1EEmPKcjPKv=0x09254ac6 _Z8testBitsIjLi2EEmPKcjPKv=0x09254ae2 _Z8testBitsIjLi4EEmPKcjPKv=0x09254b02 _Z9testValueIhEmPKcjPKv=0x09254b22 _Z9testValueItEmPKcjPKv=0x09254b2e _Z9testValueIjEmPKcjPKv=0x09254b3a _Z9testValueIyEmPKcjPKv=0x09254b46 _Z8testBitsIiLi1EEmPKcjPKv=0x09254b56 _Z8testBitsIiLi2EEmPKcjPKv=0x09254b72 _Z8testBitsIiLi4EEmPKcjPKv=0x09254b92 _Z9testValueIaEmPKcjPKv=0x09254bb2 _Z9testValueIsEmPKcjPKv=0x09254bbe _Z9testValueIiEmPKcjPKv=0x09254bca _Z9testValueIxEmPKcjPKv=0x09254bd6 _Z9testValueIfEmPKcjPKv=0x09254be8 _Z9testValueIdEmPKcjPKv=0x09254c0c _Z8readFlagIhmEmPKcjPKv=0x09254c28 _Z10testLookupIhhEmPKcjPKv=0x09254c34 _Z10testLookupIhtEmPKcjPKv=0x09254c44 _Z10testLookupIhjEmPKcjPKv=0x09254c56 _Z10testLookupIhyEmPKcjPKv=0x09254c68 _Z10testLookupIhaEmPKcjPKv=0x09254c82 _Z10testLookupIhsEmPKcjPKv=0x09254c92 _Z10testLookupIhiEmPKcjPKv=0x09254ca4 _Z10testLookupIhxEmPKcjPKv=0x09254cb6 _Z10testLookupIhfEmPKcjPKv=0x09254cd0 _Z10testLookupIhdEmPKcjPKv=0x09254cf8 _Z8readFlagItmEmPKcjPKv=0x09254d20 _Z10testLookupIthEmPKcjPKv=0x09254d2c _Z10testLookupIttEmPKcjPKv=0x09254d3c _Z10testLookupItjEmPKcjPKv=0x09254d4e _Z10testLookupItyEmPKcjPKv=0x09254d60 _Z10testLookupItaEmPKcjPKv=0x09254d7a _Z10testLookupItsEmPKcjPKv=0x09254d8a _Z10testLookupItiEmPKcjPKv=0x09254d9c _Z10testLookupItxEmPKcjPKv=0x09254dae _Z10testLookupItfEmPKcjPKv=0x09254dc8 _Z10testLookupItdEmPKcjPKv=0x09254df0 */
#include "atlasFieldReaders.h"

template AtlasBool readZero<AtlasBool>(ATLAS_READER_PARAMETERS);
template AtlasBool readConstant<AtlasBool>(ATLAS_READER_PARAMETERS);
template AtlasBool testBits<unsigned long, 1>(ATLAS_READER_PARAMETERS);
template AtlasBool testBits<unsigned, 1>(ATLAS_READER_PARAMETERS);
template AtlasBool testBits<unsigned, 2>(ATLAS_READER_PARAMETERS);
template AtlasBool testBits<unsigned, 4>(ATLAS_READER_PARAMETERS);
template AtlasBool testValue<unsigned char>(ATLAS_READER_PARAMETERS);
template AtlasBool testValue<unsigned short>(ATLAS_READER_PARAMETERS);
template AtlasBool testValue<unsigned>(ATLAS_READER_PARAMETERS);
template AtlasBool testValue<unsigned long long>(ATLAS_READER_PARAMETERS);
template AtlasBool testBits<int, 1>(ATLAS_READER_PARAMETERS);
template AtlasBool testBits<int, 2>(ATLAS_READER_PARAMETERS);
template AtlasBool testBits<int, 4>(ATLAS_READER_PARAMETERS);
template AtlasBool testValue<signed char>(ATLAS_READER_PARAMETERS);
template AtlasBool testValue<short>(ATLAS_READER_PARAMETERS);
template AtlasBool testValue<int>(ATLAS_READER_PARAMETERS);
template AtlasBool testValue<long long>(ATLAS_READER_PARAMETERS);
template AtlasBool testValue<float>(ATLAS_READER_PARAMETERS);
template AtlasBool testValue<double>(ATLAS_READER_PARAMETERS);
template AtlasBool readFlag<unsigned char, AtlasBool>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned char, unsigned char>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned char, unsigned short>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned char, unsigned>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned char, unsigned long long>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned char, signed char>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned char, short>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned char, int>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned char, long long>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned char, float>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned char, double>(ATLAS_READER_PARAMETERS);
template AtlasBool readFlag<unsigned short, AtlasBool>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned short, unsigned char>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned short, unsigned short>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned short, unsigned>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned short, unsigned long long>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned short, signed char>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned short, short>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned short, int>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned short, long long>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned short, float>(ATLAS_READER_PARAMETERS);
template AtlasBool testLookup<unsigned short, double>(ATLAS_READER_PARAMETERS);
