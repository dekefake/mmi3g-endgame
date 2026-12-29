/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK15SDmsSourceData1=0x08332e98 _ZNK13CHBStreamListI15SDmsSourceData1E5writeER15CHBOutputStream=0x0831562c _ZrsR14CHBInputStreamR11SDmsRecord1=0x08332e3c _ZN13CHBStreamListI11SDmsRecord1E6resizeEi=0x083153b0 _ZN13CHBStreamListI11SDmsRecord1E4readER14CHBInputStream=0x08315718 _ZlsR15CHBOutputStreamRK11SDmsRecord2=0x08318564 _ZNK13CHBStreamListI11SDmsRecord2E5writeER15CHBOutputStream=0x08315f60 _ZrsR14CHBInputStreamR11SDmsRecord3=0x08318634 _ZN13CHBStreamListI11SDmsRecord3E6resizeEi=0x08309e1c _ZN13CHBStreamListI11SDmsRecord3E4readER14CHBInputStream=0x0831605c _ZlsR15CHBOutputStreamRK11SDmsRecord4=0x0832cf0c _ZNK13CHBStreamListI11SDmsRecord4E5writeER15CHBOutputStream=0x083312e4 _ZrsR14CHBInputStreamR11SDmsRecord5=0x0832cf40 _ZN13CHBStreamListI11SDmsRecord5E6resizeEi=0x083314e8 _ZN13CHBStreamListI11SDmsRecord5E4readER14CHBInputStream=0x083315b4 */
#include "../object/CHBStreamList.h"

struct SDmsSourceData1 {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsSourceData1 &value);

struct SDmsRecord1 {
    int m_data[6];
};

CHBInputStream &operator>>(CHBInputStream &stream, SDmsRecord1 &value);
template <> void CHBStreamList<SDmsRecord1>::resize(int count);

struct SDmsRecord2 {
    int m_data[13];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsRecord2 &value);

struct SDmsRecord3 {
    int m_data[13];
};

CHBInputStream &operator>>(CHBInputStream &stream, SDmsRecord3 &value);
template <> void CHBStreamList<SDmsRecord3>::resize(int count);

struct SDmsRecord4 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsRecord4 &value);

struct SDmsRecord5 {
    int m_data[2];
};

CHBInputStream &operator>>(CHBInputStream &stream, SDmsRecord5 &value);
template <> void CHBStreamList<SDmsRecord5>::resize(int count);

template CHBOutputStream &CHBStreamList<SDmsSourceData1>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SDmsRecord1>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<SDmsRecord2>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SDmsRecord3>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<SDmsRecord4>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SDmsRecord5>::read(CHBInputStream &stream);
