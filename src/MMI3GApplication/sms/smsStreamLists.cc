/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK9SSmsData1=0x08968c3c _ZNK13CHBStreamListI9SSmsData1E5writeER15CHBOutputStream=0x0895e6ac _ZrsR14CHBInputStreamR11SSmsRecord1=0x08968c98 _ZN13CHBStreamListI11SSmsRecord1E6resizeEi=0x0895e7e4 _ZN13CHBStreamListI11SSmsRecord1E4readER14CHBInputStream=0x0895e8b4 */
#include "../object/CHBStreamList.h"

struct SSmsData1 {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSmsData1 &value);

struct SSmsRecord1 {
    int m_data[5];
};

CHBInputStream &operator>>(CHBInputStream &stream, SSmsRecord1 &value);
template <> void CHBStreamList<SSmsRecord1>::resize(int count);

template CHBOutputStream &CHBStreamList<SSmsData1>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SSmsRecord1>::read(CHBInputStream &stream);
