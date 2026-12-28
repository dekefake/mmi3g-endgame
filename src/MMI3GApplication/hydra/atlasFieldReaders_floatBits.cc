/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-regmove -fomit-frame-pointer -fno-implicit-templates -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 _Z8readBitsImLi1EfET1_PKcjPKv=0x08ca6168 _Z8readBitsIjLi1EfET1_PKcjPKv=0x08ca61a0 _Z8readBitsIjLi2EfET1_PKcjPKv=0x08ca61d8 _Z8readBitsIjLi4EfET1_PKcjPKv=0x08ca6210 _Z8readBitsIiLi1EfET1_PKcjPKv=0x08ca62a4 _Z8readBitsIiLi2EfET1_PKcjPKv=0x08ca62d4 _Z8readBitsIiLi4EfET1_PKcjPKv=0x08ca6304 */
#include "atlasFieldReaders.h"

template float readBits<unsigned long, 1, float>(ATLAS_READER_PARAMETERS);
template float readBits<unsigned, 1, float>(ATLAS_READER_PARAMETERS);
template float readBits<unsigned, 2, float>(ATLAS_READER_PARAMETERS);
template float readBits<unsigned, 4, float>(ATLAS_READER_PARAMETERS);
template float readBits<int, 1, float>(ATLAS_READER_PARAMETERS);
template float readBits<int, 2, float>(ATLAS_READER_PARAMETERS);
template float readBits<int, 4, float>(ATLAS_READER_PARAMETERS);
