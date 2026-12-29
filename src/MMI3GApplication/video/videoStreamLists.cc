/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR12STVHI01Data3=0x0847a91c _ZN13CHBStreamListI12STVHI01Data3E6resizeEi=0x08434250 _ZN13CHBStreamListI12STVHI01Data3E4readER14CHBInputStream=0x08434320 _ZrsR14CHBInputStreamR12STVHI01Data1=0x0847a81c _ZN13CHBStreamListI12STVHI01Data1E6resizeEi=0x0847b374 _ZN13CHBStreamListI12STVHI01Data1E4readER14CHBInputStream=0x0847b444 _ZlsR15CHBOutputStreamRK13SVideoRecord1=0x0847a85c _ZNK13CHBStreamListI13SVideoRecord1E5writeER15CHBOutputStream=0x0847b5d0 */
#include "../object/CHBStreamList.h"

struct STVHI01Data3 {
    int m_data[3];
};

CHBInputStream &operator>>(CHBInputStream &stream, STVHI01Data3 &value);
template <> void CHBStreamList<STVHI01Data3>::resize(int count);

struct STVHI01Data1 {
    char m_data[3];
};

CHBInputStream &operator>>(CHBInputStream &stream, STVHI01Data1 &value);
template <> void CHBStreamList<STVHI01Data1>::resize(int count);

struct SVideoRecord1 {
    char m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SVideoRecord1 &value);

template CHBInputStream &CHBStreamList<STVHI01Data3>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<STVHI01Data1>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<SVideoRecord1>::write(CHBOutputStream &stream) const;
