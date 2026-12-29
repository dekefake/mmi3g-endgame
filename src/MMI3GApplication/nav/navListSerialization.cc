/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK15SNavStreamItem1=0x085cc852 _ZNK13CHBStreamListI15SNavStreamItem1E5writeER15CHBOutputStream=0x085cc8ac _ZlsR15CHBOutputStreamRK15SNavStreamItem2=0x085ce4e6 _ZNK13CHBStreamListI15SNavStreamItem2E5writeER15CHBOutputStream=0x085ce504 _ZlsR15CHBOutputStreamRK15SNavStreamItem3=0x085cf9a8 _ZNK13CHBStreamListI15SNavStreamItem3E5writeER15CHBOutputStream=0x085cf22c _ZrsR14CHBInputStreamR15SNavStreamItem4=0x085cc834 _ZN13CHBStreamListI15SNavStreamItem4E6resizeEi=0x08576aa4 _ZN13CHBStreamListI15SNavStreamItem4E4readER14CHBInputStream=0x085ccba4 _ZrsR14CHBInputStreamR15SNavStreamItem5=0x085ce4c8 _ZN13CHBStreamListI15SNavStreamItem5E6resizeEi=0x085cdd30 _ZN13CHBStreamListI15SNavStreamItem5E4readER14CHBInputStream=0x085ce878 _ZrsR14CHBInputStreamR15SNavStreamItem6=0x085cf9e8 _ZN13CHBStreamListI15SNavStreamItem6E6resizeEi=0x085cf2f0 _ZN13CHBStreamListI15SNavStreamItem6E4readER14CHBInputStream=0x085cf3c0 _ZrsR14CHBInputStreamR15SNavStreamItem7=0x085d066c _ZN13CHBStreamListI15SNavStreamItem7E6resizeEi=0x085bfea0 _ZN13CHBStreamListI15SNavStreamItem7E4readER14CHBInputStream=0x085d015c */
#include "CHBListHelpers.h"

struct SNavStreamItem1 {
    char m_data[16];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavStreamItem1 &value);
template CHBOutputStream &CHBStreamList<SNavStreamItem1>::write(CHBOutputStream &stream) const;

struct SNavStreamItem2 {
    char m_data[8];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavStreamItem2 &value);
template CHBOutputStream &CHBStreamList<SNavStreamItem2>::write(CHBOutputStream &stream) const;

struct SNavStreamItem3 {
    char m_data[116];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavStreamItem3 &value);
template CHBOutputStream &CHBStreamList<SNavStreamItem3>::write(CHBOutputStream &stream) const;

struct SNavStreamItem4 {
    char m_data[16];
};
CHBInputStream &operator>>(CHBInputStream &stream, SNavStreamItem4 &value);
template <> void CHBStreamList<SNavStreamItem4>::resize(int count);
template CHBInputStream &CHBStreamList<SNavStreamItem4>::read(CHBInputStream &stream);

struct SNavStreamItem5 {
    char m_data[8];
};
CHBInputStream &operator>>(CHBInputStream &stream, SNavStreamItem5 &value);
template <> void CHBStreamList<SNavStreamItem5>::resize(int count);
template CHBInputStream &CHBStreamList<SNavStreamItem5>::read(CHBInputStream &stream);

struct SNavStreamItem6 {
    char m_data[116];
};
CHBInputStream &operator>>(CHBInputStream &stream, SNavStreamItem6 &value);
template <> void CHBStreamList<SNavStreamItem6>::resize(int count);
template CHBInputStream &CHBStreamList<SNavStreamItem6>::read(CHBInputStream &stream);

struct SNavStreamItem7 {
    char m_data[20];
};
CHBInputStream &operator>>(CHBInputStream &stream, SNavStreamItem7 &value);
template <> void CHBStreamList<SNavStreamItem7>::resize(int count);
template CHBInputStream &CHBStreamList<SNavStreamItem7>::read(CHBInputStream &stream);
