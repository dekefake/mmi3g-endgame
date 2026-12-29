/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK29SDisplaymanagementStreamItem1=0x085f6f64 _ZNK13CHBStreamListI29SDisplaymanagementStreamItem1E5writeER15CHBOutputStream=0x085f6a3c _ZrsR14CHBInputStreamR29SDisplaymanagementStreamItem2=0x085f707c _ZN13CHBStreamListI29SDisplaymanagementStreamItem2E6resizeEi=0x085f6b74 _ZN13CHBStreamListI29SDisplaymanagementStreamItem2E4readER14CHBInputStream=0x085f6c44 */
#include "CHBListHelpers.h"

struct SDisplaymanagementStreamItem1 {
    char m_data[20];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SDisplaymanagementStreamItem1 &value);
template CHBOutputStream &CHBStreamList<SDisplaymanagementStreamItem1>::write(CHBOutputStream &stream) const;

struct SDisplaymanagementStreamItem2 {
    char m_data[20];
};
CHBInputStream &operator>>(CHBInputStream &stream, SDisplaymanagementStreamItem2 &value);
template <> void CHBStreamList<SDisplaymanagementStreamItem2>::resize(int count);
template CHBInputStream &CHBStreamList<SDisplaymanagementStreamItem2>::read(CHBInputStream &stream);
