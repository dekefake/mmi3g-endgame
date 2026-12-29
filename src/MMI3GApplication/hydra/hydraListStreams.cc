/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK17SHydraStreamItem1=0x0805e9f6 _ZNK13CHBStreamListI17SHydraStreamItem1E5writeER15CHBOutputStream=0x080ec7f4 _ZrsR14CHBInputStreamR17SHydraStreamItem2=0x0805e9d8 _ZN13CHBStreamListI17SHydraStreamItem2E6resizeEi=0x0806ba88 _ZN13CHBStreamListI17SHydraStreamItem2E4readER14CHBInputStream=0x080ec98c */
#include "../object/CHBListOps.h"

struct SHydraStreamItem1 {
    char m_data[4];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SHydraStreamItem1 &value);
template CHBOutputStream &CHBStreamList<SHydraStreamItem1>::write(CHBOutputStream &stream) const;

struct SHydraStreamItem2 {
    char m_data[4];
};
CHBInputStream &operator>>(CHBInputStream &stream, SHydraStreamItem2 &value);
template <> void CHBStreamList<SHydraStreamItem2>::resize(int count);
template CHBInputStream &CHBStreamList<SHydraStreamItem2>::read(CHBInputStream &stream);
