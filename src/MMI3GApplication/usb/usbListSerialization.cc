/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK15SUsbStreamItem1=0x085f99a8 _ZNK13CHBStreamListI15SUsbStreamItem1E5writeER15CHBOutputStream=0x085fa39c _ZrsR14CHBInputStreamR15SUsbStreamItem2=0x085f99e0 _ZN13CHBStreamListI15SUsbStreamItem2E6resizeEi=0x085fa47c _ZN13CHBStreamListI15SUsbStreamItem2E4readER14CHBInputStream=0x085fa54c */
#include "CHBListHelpers.h"

struct SUsbStreamItem1 {
    char m_data[3];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SUsbStreamItem1 &value);
template CHBOutputStream &CHBStreamList<SUsbStreamItem1>::write(CHBOutputStream &stream) const;

struct SUsbStreamItem2 {
    char m_data[3];
};
CHBInputStream &operator>>(CHBInputStream &stream, SUsbStreamItem2 &value);
template <> void CHBStreamList<SUsbStreamItem2>::resize(int count);
template CHBInputStream &CHBStreamList<SUsbStreamItem2>::read(CHBInputStream &stream);
