/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fno-implicit-templates -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _Z13readZeroArrayItEvPKcijPKvjPvi=0x0924998a _Z17readConstantArrayItEvPKcijPKvjPvi=0x092499a2 _Z14readValueArrayIhtEvPKcijPKvjPvi=0x09249a8e _Z14readValueArrayIttEvPKcijPKvjPvi=0x09249aac _Z14readValueArrayIjtEvPKcijPKvjPvi=0x09249ac8 _Z14readValueArrayIytEvPKcijPKvjPvi=0x09249ae4 _Z12readBitArrayIiLi1EtEvPKcijPKvjPvi=0x09249b00 _Z14readValueArrayIatEvPKcijPKvjPvi=0x09249b9c _Z14readValueArrayIstEvPKcijPKvjPvi=0x09249bb8 _Z14readValueArrayIitEvPKcijPKvjPvi=0x09249bd4 _Z14readValueArrayIxtEvPKcijPKvjPvi=0x09249bf0 _Z14readValueArrayIftEvPKcijPKvjPvi=0x09249c0c _Z14readValueArrayIdtEvPKcijPKvjPvi=0x09249c3c _Z15readLookupArrayIhdtEvPKcijPKvjPvi=0x09249de0 _Z15readLookupArrayItdtEvPKcijPKvjPvi=0x09249f8c __fpscr_values=0x09a61230 _Z12readBitArrayImLi1EtEvPKcijPKvjPvi=0x092499be _Z12readBitArrayIjLi1EtEvPKcijPKvjPvi=0x092499f2 _Z12readBitArrayIjLi2EtEvPKcijPKvjPvi=0x09249a26 _Z12readBitArrayIjLi4EtEvPKcijPKvjPvi=0x09249a5a _Z12readBitArrayIiLi2EtEvPKcijPKvjPvi=0x09249b34 _Z12readBitArrayIiLi4EtEvPKcijPKvjPvi=0x09249b68 _Z15readLookupArrayIhmtEvPKcijPKvjPvi=0x09249c60 _Z15readLookupArrayIhhtEvPKcijPKvjPvi=0x09249c84 _Z15readLookupArrayIhttEvPKcijPKvjPvi=0x09249ca8 _Z15readLookupArrayIhjtEvPKcijPKvjPvi=0x09249ccc _Z15readLookupArrayIhytEvPKcijPKvjPvi=0x09249cf0 _Z15readLookupArrayIhatEvPKcijPKvjPvi=0x09249d16 _Z15readLookupArrayIhstEvPKcijPKvjPvi=0x09249d38 _Z15readLookupArrayIhitEvPKcijPKvjPvi=0x09249d5c _Z15readLookupArrayIhxtEvPKcijPKvjPvi=0x09249d80 _Z15readLookupArrayIhftEvPKcijPKvjPvi=0x09249da8 _Z15readLookupArrayItmtEvPKcijPKvjPvi=0x09249e0c _Z15readLookupArrayIthtEvPKcijPKvjPvi=0x09249e30 _Z15readLookupArrayItttEvPKcijPKvjPvi=0x09249e54 _Z15readLookupArrayItjtEvPKcijPKvjPvi=0x09249e78 _Z15readLookupArrayItytEvPKcijPKvjPvi=0x09249e9c _Z15readLookupArrayItatEvPKcijPKvjPvi=0x09249ec2 _Z15readLookupArrayItstEvPKcijPKvjPvi=0x09249ee4 _Z15readLookupArrayItitEvPKcijPKvjPvi=0x09249f08 _Z15readLookupArrayItxtEvPKcijPKvjPvi=0x09249f2c _Z15readLookupArrayItftEvPKcijPKvjPvi=0x09249f54 */
#include "atlasFieldArrays.h"

template void readBitArray<AtlasBool, 1, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readBitArray<unsigned, 1, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readBitArray<unsigned, 2, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readBitArray<unsigned, 4, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readBitArray<int, 2, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readBitArray<int, 4, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, AtlasBool, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, unsigned char, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, unsigned short, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, unsigned, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, unsigned long long, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, signed char, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, short, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, int, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, long long, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, float, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, AtlasBool, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, unsigned char, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, unsigned short, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, unsigned, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, unsigned long long, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, signed char, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, short, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, int, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, long long, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, float, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readZeroArray<unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readConstantArray<unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<unsigned char, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<unsigned short, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<unsigned, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<unsigned long long, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readBitArray<int, 1, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<signed char, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<short, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<int, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<long long, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<float, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readValueArray<double, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned char, double, unsigned short>(ATLAS_ARRAY_PARAMETERS);
template void readLookupArray<unsigned short, double, unsigned short>(ATLAS_ARRAY_PARAMETERS);
