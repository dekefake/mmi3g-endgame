/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR14SBtStreamItem1=0x0807809c _ZN13CHBStreamListI14SBtStreamItem1E6resizeEi=0x0806c5c4 _ZN13CHBStreamListI14SBtStreamItem1E4readER14CHBInputStream=0x0806c67c _ZrsR14CHBInputStreamR14SBtStreamItem2=0x08f6d610 _ZN13CHBStreamListI14SBtStreamItem2E6resizeEi=0x0848b5c8 _ZN13CHBStreamListI14SBtStreamItem2E4readER14CHBInputStream=0x0848b690 _ZlsR15CHBOutputStreamRK14SBtStreamItem3=0x084d9616 _ZNK13CHBStreamListI14SBtStreamItem3E5writeER15CHBOutputStream=0x084d9c2c _ZrsR14CHBInputStreamR14SBtStreamItem4=0x084d95f8 _ZN13CHBStreamListI14SBtStreamItem4E6resizeEi=0x084da2c4 _ZN13CHBStreamListI14SBtStreamItem4E4readER14CHBInputStream=0x084da334 _ZrsR14CHBInputStreamR14SBtStreamItem5=0x08f7bdf8 _ZN13CHBStreamListI14SBtStreamItem5E6resizeEi=0x084b47f0 _ZN13CHBStreamListI14SBtStreamItem5E4readER14CHBInputStream=0x08f7cc54 _ZrsR14CHBInputStreamR14SBtStreamItem6=0x08f7be34 _ZN13CHBStreamListI14SBtStreamItem6E6resizeEi=0x084b4a64 _ZN13CHBStreamListI14SBtStreamItem6E4readER14CHBInputStream=0x08f7ccc8 _ZrsR14CHBInputStreamR14SBtStreamItem7=0x08f7beac _ZN13CHBStreamListI14SBtStreamItem7E6resizeEi=0x084b4cd8 _ZN13CHBStreamListI14SBtStreamItem7E4readER14CHBInputStream=0x08f7cd3c _ZrsR14CHBInputStreamR14SBtStreamItem8=0x08f7be70 _ZN13CHBStreamListI14SBtStreamItem8E6resizeEi=0x084b4f4c _ZN13CHBStreamListI14SBtStreamItem8E4readER14CHBInputStream=0x08f7cdb0 _ZrsR14CHBInputStreamR14SBtStreamItem9=0x08f7bee8 _ZN13CHBStreamListI14SBtStreamItem9E6resizeEi=0x084b51c0 _ZN13CHBStreamListI14SBtStreamItem9E4readER14CHBInputStream=0x08f7ce24 */
#include "../object/CHBListOps.h"

struct SBtStreamItem1 {
    char m_data[4];
};
CHBInputStream &operator>>(CHBInputStream &stream, SBtStreamItem1 &value);
template <> void CHBStreamList<SBtStreamItem1>::resize(int count);
template CHBInputStream &CHBStreamList<SBtStreamItem1>::read(CHBInputStream &stream);

struct SBtStreamItem2 {
    char m_data[4];
};
CHBInputStream &operator>>(CHBInputStream &stream, SBtStreamItem2 &value);
template <> void CHBStreamList<SBtStreamItem2>::resize(int count);
template CHBInputStream &CHBStreamList<SBtStreamItem2>::read(CHBInputStream &stream);

struct SBtStreamItem3 {
    char m_data[4];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtStreamItem3 &value);
template CHBOutputStream &CHBStreamList<SBtStreamItem3>::write(CHBOutputStream &stream) const;

struct SBtStreamItem4 {
    char m_data[4];
};
CHBInputStream &operator>>(CHBInputStream &stream, SBtStreamItem4 &value);
template <> void CHBStreamList<SBtStreamItem4>::resize(int count);
template CHBInputStream &CHBStreamList<SBtStreamItem4>::read(CHBInputStream &stream);

struct SBtStreamItem5 {
    char m_data[4];
};
CHBInputStream &operator>>(CHBInputStream &stream, SBtStreamItem5 &value);
template <> void CHBStreamList<SBtStreamItem5>::resize(int count);
template CHBInputStream &CHBStreamList<SBtStreamItem5>::read(CHBInputStream &stream);

struct SBtStreamItem6 {
    char m_data[4];
};
CHBInputStream &operator>>(CHBInputStream &stream, SBtStreamItem6 &value);
template <> void CHBStreamList<SBtStreamItem6>::resize(int count);
template CHBInputStream &CHBStreamList<SBtStreamItem6>::read(CHBInputStream &stream);

struct SBtStreamItem7 {
    char m_data[4];
};
CHBInputStream &operator>>(CHBInputStream &stream, SBtStreamItem7 &value);
template <> void CHBStreamList<SBtStreamItem7>::resize(int count);
template CHBInputStream &CHBStreamList<SBtStreamItem7>::read(CHBInputStream &stream);

struct SBtStreamItem8 {
    char m_data[4];
};
CHBInputStream &operator>>(CHBInputStream &stream, SBtStreamItem8 &value);
template <> void CHBStreamList<SBtStreamItem8>::resize(int count);
template CHBInputStream &CHBStreamList<SBtStreamItem8>::read(CHBInputStream &stream);

struct SBtStreamItem9 {
    char m_data[4];
};
CHBInputStream &operator>>(CHBInputStream &stream, SBtStreamItem9 &value);
template <> void CHBStreamList<SBtStreamItem9>::resize(int count);
template CHBInputStream &CHBStreamList<SBtStreamItem9>::read(CHBInputStream &stream);
