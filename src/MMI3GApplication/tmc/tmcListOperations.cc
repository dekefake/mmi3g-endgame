/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK11STmcRecord1eqERKS_=0x080f678c _Z12hbListEqualsI11STmcRecord1EiPKT_S3_i=0x080ed7e4 _ZrsR14CHBInputStreamR15STmcStreamItem1=0x080f7dc4 _ZN13CHBStreamListI15STmcStreamItem1E6resizeEi=0x080f5d74 _ZN13CHBStreamListI15STmcStreamItem1E4readER14CHBInputStream=0x080f5e14 _ZlsR15CHBOutputStreamRK15STmcStreamItem2=0x080f7df4 _ZNK13CHBStreamListI15STmcStreamItem2E5writeER15CHBOutputStream=0x080f6128 */
#include "../object/CHBListOps.h"

struct STmcRecord1 {
    int operator==(const STmcRecord1 &other) const;
    char m_data[8];
};
template int hbListEquals<STmcRecord1>(const STmcRecord1 *a, const STmcRecord1 *b, int count);

struct STmcStreamItem1 {
    char m_data[4];
};
CHBInputStream &operator>>(CHBInputStream &stream, STmcStreamItem1 &value);
template <> void CHBStreamList<STmcStreamItem1>::resize(int count);
template CHBInputStream &CHBStreamList<STmcStreamItem1>::read(CHBInputStream &stream);

struct STmcStreamItem2 {
    char m_data[4];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcStreamItem2 &value);
template CHBOutputStream &CHBStreamList<STmcStreamItem2>::write(CHBOutputStream &stream) const;
