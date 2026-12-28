/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fno-implicit-templates -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 _Z15readZeroElementIjET_PKcjPKv=0x09249fb8 _Z19readConstantElementIjET_PKcjPKv=0x09249fbc _Z15readBitsElementImLi1EjET1_PKcjPKv=0x09249fc2 _Z15readBitsElementIjLi1EjET1_PKcjPKv=0x09249fdc _Z15readBitsElementIjLi2EjET1_PKcjPKv=0x09249ff6 _Z15readBitsElementIjLi4EjET1_PKcjPKv=0x0924a012 _Z11readElementIhjET0_PKcjPKv=0x0924a02e _Z11readElementItjET0_PKcjPKv=0x0924a036 _Z11readElementIjjET0_PKcjPKv=0x0924a040 _Z11readElementIyjET0_PKcjPKv=0x0924a048 _Z15readBitsElementIiLi1EjET1_PKcjPKv=0x0924a052 _Z15readBitsElementIiLi2EjET1_PKcjPKv=0x0924a06c _Z15readBitsElementIiLi4EjET1_PKcjPKv=0x0924a088 _Z11readElementIajET0_PKcjPKv=0x0924a0a4 _Z11readElementIsjET0_PKcjPKv=0x0924a0aa _Z11readElementIijET0_PKcjPKv=0x0924a0b2 _Z11readElementIxjET0_PKcjPKv=0x0924a0ba _Z11readElementIfjET0_PKcjPKv=0x0924a0c4 _Z11readElementIdjET0_PKcjPKv=0x0924a0fc _Z17readLookupElementIhmjET1_PKcjPKv=0x0924a130 _Z17readLookupElementIhhjET1_PKcjPKv=0x0924a13c _Z17readLookupElementIhtjET1_PKcjPKv=0x0924a148 _Z17readLookupElementIhjjET1_PKcjPKv=0x0924a156 _Z17readLookupElementIhyjET1_PKcjPKv=0x0924a162 _Z17readLookupElementIhajET1_PKcjPKv=0x0924a170 _Z17readLookupElementIhsjET1_PKcjPKv=0x0924a17a _Z17readLookupElementIhijET1_PKcjPKv=0x0924a186 _Z17readLookupElementIhxjET1_PKcjPKv=0x0924a192 _Z17readLookupElementIhfjET1_PKcjPKv=0x0924a1a0 _Z17readLookupElementIhdjET1_PKcjPKv=0x0924a1dc _Z17readLookupElementItmjET1_PKcjPKv=0x0924a214 _Z17readLookupElementIthjET1_PKcjPKv=0x0924a222 _Z17readLookupElementIttjET1_PKcjPKv=0x0924a230 _Z17readLookupElementItjjET1_PKcjPKv=0x0924a240 _Z17readLookupElementItyjET1_PKcjPKv=0x0924a24e _Z17readLookupElementItajET1_PKcjPKv=0x0924a25e _Z17readLookupElementItsjET1_PKcjPKv=0x0924a26a _Z17readLookupElementItijET1_PKcjPKv=0x0924a278 _Z17readLookupElementItxjET1_PKcjPKv=0x0924a286 _Z17readLookupElementItfjET1_PKcjPKv=0x0924a298 _Z17readLookupElementItdjET1_PKcjPKv=0x0924a2d4 */
#include "atlasFieldReaders.h"

template unsigned readZeroElement<unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readConstantElement<unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readBitsElement<unsigned long, 1, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readBitsElement<unsigned, 1, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readBitsElement<unsigned, 2, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readBitsElement<unsigned, 4, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readElement<unsigned char, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readElement<unsigned short, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readElement<unsigned, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readElement<unsigned long long, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readBitsElement<int, 1, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readBitsElement<int, 2, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readBitsElement<int, 4, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readElement<signed char, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readElement<short, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readElement<int, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readElement<long long, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readElement<float, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readElement<double, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned char, unsigned long, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned char, unsigned char, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned char, unsigned short, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned char, unsigned, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned char, unsigned long long, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned char, signed char, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned char, short, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned char, int, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned char, long long, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned char, float, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned char, double, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned short, unsigned long, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned short, unsigned char, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned short, unsigned short, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned short, unsigned, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned short, unsigned long long, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned short, signed char, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned short, short, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned short, int, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned short, long long, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned short, float, unsigned>(ATLAS_READER_PARAMETERS);
template unsigned readLookupElement<unsigned short, double, unsigned>(ATLAS_READER_PARAMETERS);
