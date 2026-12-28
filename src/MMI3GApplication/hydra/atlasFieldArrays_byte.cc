/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fno-implicit-templates -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _Z13readZeroArrayIhEvPKcijPKvjPvi=0x09248af4 _Z17readConstantArrayIhEvPKcijPKvjPvi=0x09248b0c _Z14readValueArrayIhhEvPKcijPKvjPvi=0x09248bf8 _Z14readValueArrayIthEvPKcijPKvjPvi=0x09248c14 _Z14readValueArrayIjhEvPKcijPKvjPvi=0x09248c30 _Z14readValueArrayIyhEvPKcijPKvjPvi=0x09248c4c _Z12readBitArrayIiLi1EhEvPKcijPKvjPvi=0x09248c68 _Z14readValueArrayIahEvPKcijPKvjPvi=0x09248d04 _Z14readValueArrayIshEvPKcijPKvjPvi=0x09248d20 _Z14readValueArrayIihEvPKcijPKvjPvi=0x09248d3c _Z14readValueArrayIxhEvPKcijPKvjPvi=0x09248d58 _Z14readValueArrayIfhEvPKcijPKvjPvi=0x09248d74 _Z14readValueArrayIdhEvPKcijPKvjPvi=0x09248da4 _Z15readLookupArrayIhdhEvPKcijPKvjPvi=0x09248f44 _Z15readLookupArrayItdhEvPKcijPKvjPvi=0x092490ec __fpscr_values=0x09a61230 _Z12readBitArrayImLi1EhEvPKcijPKvjPvi=0x09248b28 _Z12readBitArrayIjLi1EhEvPKcijPKvjPvi=0x09248b5c _Z12readBitArrayIjLi2EhEvPKcijPKvjPvi=0x09248b90 _Z12readBitArrayIjLi4EhEvPKcijPKvjPvi=0x09248bc4 _Z12readBitArrayIiLi2EhEvPKcijPKvjPvi=0x09248c9c _Z12readBitArrayIiLi4EhEvPKcijPKvjPvi=0x09248cd0 _Z15readLookupArrayIhmhEvPKcijPKvjPvi=0x09248dc8 _Z15readLookupArrayIhhhEvPKcijPKvjPvi=0x09248dec _Z15readLookupArrayIhthEvPKcijPKvjPvi=0x09248e0e _Z15readLookupArrayIhjhEvPKcijPKvjPvi=0x09248e32 _Z15readLookupArrayIhyhEvPKcijPKvjPvi=0x09248e56 _Z15readLookupArrayIhahEvPKcijPKvjPvi=0x09248e7c _Z15readLookupArrayIhshEvPKcijPKvjPvi=0x09248e9e _Z15readLookupArrayIhihEvPKcijPKvjPvi=0x09248ec2 _Z15readLookupArrayIhxhEvPKcijPKvjPvi=0x09248ee6 _Z15readLookupArrayIhfhEvPKcijPKvjPvi=0x09248f0c _Z15readLookupArrayItmhEvPKcijPKvjPvi=0x09248f70 _Z15readLookupArrayIthhEvPKcijPKvjPvi=0x09248f94 _Z15readLookupArrayItthEvPKcijPKvjPvi=0x09248fb6 _Z15readLookupArrayItjhEvPKcijPKvjPvi=0x09248fda _Z15readLookupArrayItyhEvPKcijPKvjPvi=0x09248ffe _Z15readLookupArrayItahEvPKcijPKvjPvi=0x09249024 _Z15readLookupArrayItshEvPKcijPKvjPvi=0x09249046 _Z15readLookupArrayItihEvPKcijPKvjPvi=0x0924906a _Z15readLookupArrayItxhEvPKcijPKvjPvi=0x0924908e _Z15readLookupArrayItfhEvPKcijPKvjPvi=0x092490b4 */
#include "atlasFieldArrays.h"

template void readBitArray<AtlasBool, 1, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readBitArray<unsigned, 1, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readBitArray<unsigned, 2, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readBitArray<unsigned, 4, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readBitArray<int, 2, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readBitArray<int, 4, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, AtlasBool, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, unsigned char, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, unsigned short, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, unsigned, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, unsigned long long, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, signed char, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, short, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, int, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, long long, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, float, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, AtlasBool, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, unsigned char, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, unsigned short, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, unsigned, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, unsigned long long, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, signed char, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, short, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, int, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, long long, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, float, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readZeroArray<unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readConstantArray<unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<unsigned char, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<unsigned short, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<unsigned, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<unsigned long long, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readBitArray<int, 1, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<signed char, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<short, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<int, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<long long, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<float, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<double, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, double, unsigned char>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, double, unsigned char>(ATLAS_ARRAY_PARAMETERS);
