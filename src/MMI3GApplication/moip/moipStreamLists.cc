/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK24SRouteTreeExtensionData2=0x081801dc _ZNK13CHBStreamListI24SRouteTreeExtensionData2E5writeER15CHBOutputStream=0x0818045c _ZrsR14CHBInputStreamR12SMoipRecord1=0x08180264 _ZN13CHBStreamListI12SMoipRecord1E6resizeEi=0x081632f0 _ZN13CHBStreamListI12SMoipRecord1E4readER14CHBInputStream=0x08180740 */
#include "../object/CHBStreamList.h"

struct SRouteTreeExtensionData2 {
    int m_data[20];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SRouteTreeExtensionData2 &value);

struct SMoipRecord1 {
    int m_data[20];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMoipRecord1 &value);
template <> void CHBStreamList<SMoipRecord1>::resize(int count);

template CHBOutputStream &CHBStreamList<SRouteTreeExtensionData2>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SMoipRecord1>::read(CHBInputStream &stream);
