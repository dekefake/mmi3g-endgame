/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fno-implicit-templates -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 _Z8readZeroIdET_PKcjPKv=0x0925567c _Z12readConstantIdET_PKcjPKv=0x0925568c _Z10readBitsAtImLi1EdET1_PKcjPKv=0x09255694 _Z10readBitsAtIjLi1EdET1_PKcjPKv=0x092556cc _Z10readBitsAtIjLi2EdET1_PKcjPKv=0x09255704 _Z10readBitsAtIjLi4EdET1_PKcjPKv=0x0925573c _Z9readValueIhdET0_PKcjPKv=0x09255774 _Z9readValueItdET0_PKcjPKv=0x09255780 _Z9readValueIjdET0_PKcjPKv=0x0925578c _Z10readBitsAtIiLi1EdET1_PKcjPKv=0x092557ac _Z10readBitsAtIiLi2EdET1_PKcjPKv=0x092557cc _Z10readBitsAtIiLi4EdET1_PKcjPKv=0x092557ec _Z9readValueIadET0_PKcjPKv=0x0925580c _Z9readValueIsdET0_PKcjPKv=0x09255816 _Z9readValueIidET0_PKcjPKv=0x09255820 _Z9readValueIfdET0_PKcjPKv=0x09255844 _Z9readValueIddET0_PKcjPKv=0x0925584e _Z10readLookupIhmdET1_PKcjPKv=0x09255858 _Z10readLookupIhhdET1_PKcjPKv=0x09255880 _Z10readLookupIhtdET1_PKcjPKv=0x09255890 _Z10readLookupIhjdET1_PKcjPKv=0x092558a4 _Z10readLookupIhadET1_PKcjPKv=0x092558cc _Z10readLookupIhsdET1_PKcjPKv=0x092558da _Z10readLookupIhidET1_PKcjPKv=0x092558ea _Z10readLookupIhfdET1_PKcjPKv=0x09255920 _Z10readLookupIhddET1_PKcjPKv=0x09255930 _Z10readLookupItmdET1_PKcjPKv=0x09255944 _Z10readLookupIthdET1_PKcjPKv=0x0925596c _Z10readLookupIttdET1_PKcjPKv=0x0925597c _Z10readLookupItjdET1_PKcjPKv=0x09255990 _Z10readLookupItadET1_PKcjPKv=0x092559b8 _Z10readLookupItsdET1_PKcjPKv=0x092559c6 _Z10readLookupItidET1_PKcjPKv=0x092559d6 */
#include "atlasFieldReaders.h"

template double readZero<double>(ATLAS_READER_PARAMETERS);
template double readConstant<double>(ATLAS_READER_PARAMETERS);
template double readBitsAt<unsigned long, 1, double>(ATLAS_READER_PARAMETERS);
template double readBitsAt<unsigned, 1, double>(ATLAS_READER_PARAMETERS);
template double readBitsAt<unsigned, 2, double>(ATLAS_READER_PARAMETERS);
template double readBitsAt<unsigned, 4, double>(ATLAS_READER_PARAMETERS);
template double readValue<unsigned char, double>(ATLAS_READER_PARAMETERS);
template double readValue<unsigned short, double>(ATLAS_READER_PARAMETERS);
template double readValue<unsigned, double>(ATLAS_READER_PARAMETERS);
template double readBitsAt<int, 1, double>(ATLAS_READER_PARAMETERS);
template double readBitsAt<int, 2, double>(ATLAS_READER_PARAMETERS);
template double readBitsAt<int, 4, double>(ATLAS_READER_PARAMETERS);
template double readValue<signed char, double>(ATLAS_READER_PARAMETERS);
template double readValue<short, double>(ATLAS_READER_PARAMETERS);
template double readValue<int, double>(ATLAS_READER_PARAMETERS);
template double readValue<float, double>(ATLAS_READER_PARAMETERS);
template double readValue<double, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned char, unsigned long, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned char, unsigned char, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned char, unsigned short, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned char, unsigned, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned char, signed char, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned char, short, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned char, int, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned char, float, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned char, double, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned short, unsigned long, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned short, unsigned char, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned short, unsigned short, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned short, unsigned, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned short, signed char, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned short, short, double>(ATLAS_READER_PARAMETERS);
template double readLookup<unsigned short, int, double>(ATLAS_READER_PARAMETERS);
