/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK14SSaStreamItem1=0x085bd298 _ZNK13CHBStreamListI14SSaStreamItem1E5writeER15CHBOutputStream=0x085be48c _ZlsR15CHBOutputStreamRK14SSaStreamItem2=0x085bf604 _ZNK13CHBStreamListI14SSaStreamItem2E5writeER15CHBOutputStream=0x085be4f4 _ZlsR15CHBOutputStreamRK14SSaStreamItem3=0x085c01a4 _ZNK13CHBStreamListI14SSaStreamItem3E5writeER15CHBOutputStream=0x085be5c4 _ZrsR14CHBInputStreamR14SSaStreamItem4=0x085bd2d0 _ZN13CHBStreamListI14SSaStreamItem4E6resizeEi=0x085be6d8 _ZN13CHBStreamListI14SSaStreamItem4E4readER14CHBInputStream=0x085be7a4 _ZrsR14CHBInputStreamR14SSaStreamItem5=0x085bf67c _ZN13CHBStreamListI14SSaStreamItem5E6resizeEi=0x085be818 _ZN13CHBStreamListI14SSaStreamItem5E4readER14CHBInputStream=0x085be8e4 _ZrsR14CHBInputStreamR14SSaStreamItem6=0x085c01ec _ZN13CHBStreamListI14SSaStreamItem6E6resizeEi=0x085beaa4 _ZN13CHBStreamListI14SSaStreamItem6E4readER14CHBInputStream=0x085beb70 */
#include "CHBListHelpers.h"

struct SSaStreamItem1 {
    char m_data[20];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SSaStreamItem1 &value);
template CHBOutputStream &CHBStreamList<SSaStreamItem1>::write(CHBOutputStream &stream) const;

struct SSaStreamItem2 {
    char m_data[48];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SSaStreamItem2 &value);
template CHBOutputStream &CHBStreamList<SSaStreamItem2>::write(CHBOutputStream &stream) const;

struct SSaStreamItem3 {
    char m_data[24];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SSaStreamItem3 &value);
template CHBOutputStream &CHBStreamList<SSaStreamItem3>::write(CHBOutputStream &stream) const;

struct SSaStreamItem4 {
    char m_data[20];
};
CHBInputStream &operator>>(CHBInputStream &stream, SSaStreamItem4 &value);
template <> void CHBStreamList<SSaStreamItem4>::resize(int count);
template CHBInputStream &CHBStreamList<SSaStreamItem4>::read(CHBInputStream &stream);

struct SSaStreamItem5 {
    char m_data[48];
};
CHBInputStream &operator>>(CHBInputStream &stream, SSaStreamItem5 &value);
template <> void CHBStreamList<SSaStreamItem5>::resize(int count);
template CHBInputStream &CHBStreamList<SSaStreamItem5>::read(CHBInputStream &stream);

struct SSaStreamItem6 {
    char m_data[24];
};
CHBInputStream &operator>>(CHBInputStream &stream, SSaStreamItem6 &value);
template <> void CHBStreamList<SSaStreamItem6>::resize(int count);
template CHBInputStream &CHBStreamList<SSaStreamItem6>::read(CHBInputStream &stream);
