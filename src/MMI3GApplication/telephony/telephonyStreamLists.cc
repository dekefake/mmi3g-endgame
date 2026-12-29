/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK17SMmePlaybackData7=0x0846a366 _ZNK13CHBStreamListI17SMmePlaybackData7E5writeER15CHBOutputStream=0x0846a484 _ZrsR14CHBInputStreamR17STelephonyRecord1=0x0846a348 _ZN13CHBStreamListI17STelephonyRecord1E6resizeEi=0x0846a5f0 _ZN13CHBStreamListI17STelephonyRecord1E4readER14CHBInputStream=0x0846a664 _ZrsR14CHBInputStreamR17STelephonyRecord2=0x08f7e134 _ZN13CHBStreamListI17STelephonyRecord2E6resizeEi=0x08410544 _ZN13CHBStreamListI17STelephonyRecord2E4readER14CHBInputStream=0x08f7e4f4 */
#include "../object/CHBStreamList.h"

struct SMmePlaybackData7 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData7 &value);

struct STelephonyRecord1 {
    int m_data[3];
};

CHBInputStream &operator>>(CHBInputStream &stream, STelephonyRecord1 &value);
template <> void CHBStreamList<STelephonyRecord1>::resize(int count);

struct STelephonyRecord2 {
    int m_data[7];
};

CHBInputStream &operator>>(CHBInputStream &stream, STelephonyRecord2 &value);
template <> void CHBStreamList<STelephonyRecord2>::resize(int count);

template CHBOutputStream &CHBStreamList<SMmePlaybackData7>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<STelephonyRecord1>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<STelephonyRecord2>::read(CHBInputStream &stream);
