/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK15SMmeStreamItem1=0x085f7610 _ZNK13CHBStreamListI15SMmeStreamItem1E5writeER15CHBOutputStream=0x085f8cf0 _ZlsR15CHBOutputStreamRK15SMmeStreamItem2=0x085f7900 _ZNK13CHBStreamListI15SMmeStreamItem2E5writeER15CHBOutputStream=0x085f8d58 _ZrsR14CHBInputStreamR15SMmeStreamItem3=0x085f7644 _ZN13CHBStreamListI15SMmeStreamItem3E6resizeEi=0x085f8e6c _ZN13CHBStreamListI15SMmeStreamItem3E4readER14CHBInputStream=0x085f8f38 _ZrsR14CHBInputStreamR15SMmeStreamItem4=0x085f7934 _ZN13CHBStreamListI15SMmeStreamItem4E6resizeEi=0x085f8fac _ZN13CHBStreamListI15SMmeStreamItem4E4readER14CHBInputStream=0x085f9078 */
#include "CHBListHelpers.h"

struct SMmeStreamItem1 {
    char m_data[8];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeStreamItem1 &value);
template CHBOutputStream &CHBStreamList<SMmeStreamItem1>::write(CHBOutputStream &stream) const;

struct SMmeStreamItem2 {
    char m_data[8];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeStreamItem2 &value);
template CHBOutputStream &CHBStreamList<SMmeStreamItem2>::write(CHBOutputStream &stream) const;

struct SMmeStreamItem3 {
    char m_data[8];
};
CHBInputStream &operator>>(CHBInputStream &stream, SMmeStreamItem3 &value);
template <> void CHBStreamList<SMmeStreamItem3>::resize(int count);
template CHBInputStream &CHBStreamList<SMmeStreamItem3>::read(CHBInputStream &stream);

struct SMmeStreamItem4 {
    char m_data[8];
};
CHBInputStream &operator>>(CHBInputStream &stream, SMmeStreamItem4 &value);
template <> void CHBStreamList<SMmeStreamItem4>::resize(int count);
template CHBInputStream &CHBStreamList<SMmeStreamItem4>::read(CHBInputStream &stream);
