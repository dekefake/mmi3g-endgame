/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK23SMOSTServiceBrokerData1=0x080623f2 _ZNK13CHBStreamListI23SMOSTServiceBrokerData1E5writeER15CHBOutputStream=0x08063048 _ZlsR15CHBOutputStreamRK12SMostRecord1=0x0805e97e _ZNK13CHBStreamListI12SMostRecord1E5writeER15CHBOutputStream=0x0808c4d8 _ZrsR14CHBInputStreamR12SMostRecord2=0x0805e960 _ZN13CHBStreamListI12SMostRecord2E6resizeEi=0x080667d0 _ZN13CHBStreamListI12SMostRecord2E4readER14CHBInputStream=0x0808c5b4 */
#include "../object/CHBStreamList.h"

struct SMOSTServiceBrokerData1 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData1 &value);

struct SMostRecord1 {
    char m_data[1];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMostRecord1 &value);

struct SMostRecord2 {
    char m_data[1];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMostRecord2 &value);
template <> void CHBStreamList<SMostRecord2>::resize(int count);

template CHBOutputStream &CHBStreamList<SMOSTServiceBrokerData1>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<SMostRecord1>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SMostRecord2>::read(CHBInputStream &stream);
