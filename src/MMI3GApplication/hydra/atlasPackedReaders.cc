/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fno-implicit-templates -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 _Z16readPackedValuesIhtEvPKcjPKvjPvi=0x0924abd2 _Z16readPackedValuesIttEvPKcjPKvjPvi=0x0924abec _Z16readPackedValuesIjtEvPKcjPKvjPvi=0x0924ac06 _Z16readPackedValuesIytEvPKcjPKvjPvi=0x0924ac20 _Z16readPackedValuesIatEvPKcjPKvjPvi=0x0924ad22 _Z16readPackedValuesIstEvPKcjPKvjPvi=0x0924ad3a _Z16readPackedValuesIitEvPKcjPKvjPvi=0x0924ad54 _Z16readPackedValuesIxtEvPKcjPKvjPvi=0x0924ad6e _Z16readPackedValuesIftEvPKcjPKvjPvi=0x0924ad8c _Z16readPackedValuesIdtEvPKcjPKvjPvi=0x0924adb8 _Z16readPackedLookupIhmtEvPKcjPKvjPvi=0x0924adda _Z16readPackedLookupIhhtEvPKcjPKvjPvi=0x0924adf8 _Z16readPackedLookupIhttEvPKcjPKvjPvi=0x0924ae16 _Z16readPackedLookupIhjtEvPKcjPKvjPvi=0x0924ae34 _Z16readPackedLookupIhytEvPKcjPKvjPvi=0x0924ae52 _Z16readPackedLookupIhatEvPKcjPKvjPvi=0x0924ae72 _Z16readPackedLookupIhstEvPKcjPKvjPvi=0x0924ae8e _Z16readPackedLookupIhitEvPKcjPKvjPvi=0x0924aeac _Z16readPackedLookupIhxtEvPKcjPKvjPvi=0x0924aeca _Z16readPackedLookupIhftEvPKcjPKvjPvi=0x0924aeec _Z16readPackedLookupIhdtEvPKcjPKvjPvi=0x0924af1c _Z16readPackedLookupItmtEvPKcjPKvjPvi=0x0924af44 _Z16readPackedLookupIthtEvPKcjPKvjPvi=0x0924af64 _Z16readPackedLookupItttEvPKcjPKvjPvi=0x0924af84 _Z16readPackedLookupItjtEvPKcjPKvjPvi=0x0924afa4 _Z16readPackedLookupItytEvPKcjPKvjPvi=0x0924afc4 _Z16readPackedLookupItatEvPKcjPKvjPvi=0x0924afe6 _Z16readPackedLookupItstEvPKcjPKvjPvi=0x0924b004 _Z16readPackedLookupItitEvPKcjPKvjPvi=0x0924b024 _Z16readPackedLookupItxtEvPKcjPKvjPvi=0x0924b044 _Z16readPackedLookupItftEvPKcjPKvjPvi=0x0924b068 _Z16readPackedLookupItdtEvPKcjPKvjPvi=0x0924b09c */
#include "atlasFieldArrays.h"

template void readPackedValues<unsigned char, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedValues<unsigned short, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedValues<unsigned, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedValues<unsigned long long, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedValues<signed char, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedValues<short, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedValues<int, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedValues<long long, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedValues<float, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedValues<double, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned char, AtlasBool, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned char, unsigned char, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned char, unsigned short, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned char, unsigned, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned char, unsigned long long, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned char, signed char, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned char, short, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned char, int, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned char, long long, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned char, float, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned char, double, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned short, AtlasBool, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned short, unsigned char, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned short, unsigned short, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned short, unsigned, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned short, unsigned long long, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned short, signed char, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned short, short, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned short, int, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned short, long long, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned short, float, unsigned short>(ATLAS_PACKED_PARAMETERS);
template void readPackedLookup<unsigned short, double, unsigned short>(ATLAS_PACKED_PARAMETERS);
