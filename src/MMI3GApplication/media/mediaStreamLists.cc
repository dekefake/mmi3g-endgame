/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK17SMmePlaybackData5=0x08467bb8 _ZNK13CHBStreamListI17SMmePlaybackData5E5writeER15CHBOutputStream=0x0846920c _ZlsR15CHBOutputStreamRK17SMmePlaybackData6=0x08469b90 _ZNK13CHBStreamListI17SMmePlaybackData6E5writeER15CHBOutputStream=0x08469274 _ZrsR14CHBInputStreamR13SMediaRecord1=0x08467c00 _ZN13CHBStreamListI13SMediaRecord1E6resizeEi=0x08469368 _ZN13CHBStreamListI13SMediaRecord1E4readER14CHBInputStream=0x08469434 _ZrsR14CHBInputStreamR13SMediaRecord2=0x08469b58 _ZN13CHBStreamListI13SMediaRecord2E6resizeEi=0x084694a8 _ZN13CHBStreamListI13SMediaRecord2E4readER14CHBInputStream=0x08469578 */
#include "../object/CHBStreamList.h"

struct SMmePlaybackData5 {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData5 &value);

struct SMmePlaybackData6 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData6 &value);

struct SMediaRecord1 {
    int m_data[5];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMediaRecord1 &value);
template <> void CHBStreamList<SMediaRecord1>::resize(int count);

struct SMediaRecord2 {
    int m_data[3];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMediaRecord2 &value);
template <> void CHBStreamList<SMediaRecord2>::resize(int count);

template CHBOutputStream &CHBStreamList<SMmePlaybackData5>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<SMmePlaybackData6>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SMediaRecord1>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<SMediaRecord2>::read(CHBInputStream &stream);
