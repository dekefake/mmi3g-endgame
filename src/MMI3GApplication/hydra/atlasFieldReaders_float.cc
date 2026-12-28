/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fno-implicit-templates -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 _Z8readZeroIfET_PKcjPKv=0x08ca6154 _Z12readConstantIfET_PKcjPKv=0x08ca6160 _Z9readValueIhfET0_PKcjPKv=0x08ca6248 _Z9readValueItfET0_PKcjPKv=0x08ca6264 _Z9readValueIjfET0_PKcjPKv=0x08ca6280 _Z9readValueIafET0_PKcjPKv=0x08ca6334 _Z9readValueIsfET0_PKcjPKv=0x08ca634c _Z9readValueIifET0_PKcjPKv=0x08ca6364 _Z9readValueIffET0_PKcjPKv=0x08ca6394 _Z9readValueIdfET0_PKcjPKv=0x08ca639a _Z10readLookupIhmfET1_PKcjPKv=0x08ca63a8 _Z10readLookupIhhfET1_PKcjPKv=0x08ca63d0 _Z10readLookupIhtfET1_PKcjPKv=0x08ca63f0 _Z10readLookupIhjfET1_PKcjPKv=0x08ca6410 _Z10readLookupIhafET1_PKcjPKv=0x08ca6438 _Z10readLookupIhsfET1_PKcjPKv=0x08ca6454 _Z10readLookupIhifET1_PKcjPKv=0x08ca6474 _Z10readLookupIhffET1_PKcjPKv=0x08ca64b8 _Z10readLookupIhdfET1_PKcjPKv=0x08ca64c4 _Z10readLookupItmfET1_PKcjPKv=0x08ca64dc _Z10readLookupIthfET1_PKcjPKv=0x08ca6504 _Z10readLookupIttfET1_PKcjPKv=0x08ca6524 _Z10readLookupItjfET1_PKcjPKv=0x08ca6544 _Z10readLookupItafET1_PKcjPKv=0x08ca656c _Z10readLookupItsfET1_PKcjPKv=0x08ca6588 _Z10readLookupItifET1_PKcjPKv=0x08ca65a8 _Z10readLookupItffET1_PKcjPKv=0x08ca65ec _Z10readLookupItdfET1_PKcjPKv=0x08ca65f8 */
#include "atlasFieldReaders.h"

template float readZero<float>(ATLAS_READER_PARAMETERS);
template float readConstant<float>(ATLAS_READER_PARAMETERS);
template float readValue<unsigned char, float>(ATLAS_READER_PARAMETERS);
template float readValue<unsigned short, float>(ATLAS_READER_PARAMETERS);
template float readValue<unsigned, float>(ATLAS_READER_PARAMETERS);
template float readValue<signed char, float>(ATLAS_READER_PARAMETERS);
template float readValue<short, float>(ATLAS_READER_PARAMETERS);
template float readValue<int, float>(ATLAS_READER_PARAMETERS);
template float readValue<float, float>(ATLAS_READER_PARAMETERS);
template float readValue<double, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned char, unsigned long, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned char, unsigned char, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned char, unsigned short, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned char, unsigned, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned char, signed char, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned char, short, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned char, int, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned char, float, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned char, double, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned short, unsigned long, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned short, unsigned char, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned short, unsigned short, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned short, unsigned, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned short, signed char, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned short, short, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned short, int, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned short, float, float>(ATLAS_READER_PARAMETERS);
template float readLookup<unsigned short, double, float>(ATLAS_READER_PARAMETERS);
