/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK11SMmeRecord1=0x08f761d4 _ZNK13CHBStreamListI11SMmeRecord1E5writeER15CHBOutputStream=0x08454e14 _ZrsR14CHBInputStreamR11SMmeRecord2=0x08f7638c _ZN13CHBStreamListI11SMmeRecord2E6resizeEi=0x083f156c _ZN13CHBStreamListI11SMmeRecord2E4readER14CHBInputStream=0x08454f20 _ZlsR15CHBOutputStreamRK12SMmeDVDData3=0x08459c3e _ZNK13CHBStreamListI12SMmeDVDData3E5writeER15CHBOutputStream=0x08459efc _ZlsR15CHBOutputStreamRK12SMmeDVDData2=0x08459c02 _ZNK13CHBStreamListI12SMmeDVDData2E5writeER15CHBOutputStream=0x08459f64 _ZrsR14CHBInputStreamR11SMmeRecord3=0x08459c20 _ZN13CHBStreamListI11SMmeRecord3E6resizeEi=0x0845a2fc _ZN13CHBStreamListI11SMmeRecord3E4readER14CHBInputStream=0x0845a3a0 _ZrsR14CHBInputStreamR11SMmeRecord4=0x08459be4 _ZN13CHBStreamListI11SMmeRecord4E6resizeEi=0x0845a414 _ZN13CHBStreamListI11SMmeRecord4E4readER14CHBInputStream=0x0845a4b8 _ZlsR15CHBOutputStreamRK8SBtData7=0x08f74390 _ZNK13CHBStreamListI8SBtData7E5writeER15CHBOutputStream=0x0845d9cc _ZlsR15CHBOutputStreamRK11SMmeRecord5=0x08f74724 _ZNK13CHBStreamListI11SMmeRecord5E5writeER15CHBOutputStream=0x0845da34 _ZrsR14CHBInputStreamR11SMmeRecord6=0x08f743d0 _ZN13CHBStreamListI11SMmeRecord6E6resizeEi=0x0845dbe4 _ZN13CHBStreamListI11SMmeRecord6E4readER14CHBInputStream=0x0845dcb4 _ZrsR14CHBInputStreamR11SMmeRecord7=0x08f74758 _ZN13CHBStreamListI11SMmeRecord7E6resizeEi=0x0845dd28 _ZN13CHBStreamListI11SMmeRecord7E4readER14CHBInputStream=0x0845ddf8 _ZlsR15CHBOutputStreamRK15SMapviewerData2=0x0810f3f6 _ZNK13CHBStreamListI15SMapviewerData2E5writeER15CHBOutputStream=0x084635c4 _ZrsR14CHBInputStreamR11SMmeRecord8=0x0810f3d8 _ZN13CHBStreamListI11SMmeRecord8E6resizeEi=0x083faa1c _ZN13CHBStreamListI11SMmeRecord8E4readER14CHBInputStream=0x084637e0 _ZlsR15CHBOutputStreamRK11SMmeRecord9=0x08f76224 _ZNK13CHBStreamListI11SMmeRecord9E5writeER15CHBOutputStream=0x08463854 _ZrsR14CHBInputStreamR12SMmeRecord10=0x08f763dc _ZN13CHBStreamListI12SMmeRecord10E6resizeEi=0x08463a98 _ZN13CHBStreamListI12SMmeRecord10E4readER14CHBInputStream=0x08463b68 _ZlsR15CHBOutputStreamRK17SMmePlaybackData4=0x08466ada _ZNK13CHBStreamListI17SMmePlaybackData4E5writeER15CHBOutputStream=0x08466c20 _ZrsR14CHBInputStreamR12SMmeRecord11=0x08466abc _ZN13CHBStreamListI12SMmeRecord11E6resizeEi=0x08466f20 _ZN13CHBStreamListI12SMmeRecord11E4readER14CHBInputStream=0x08466f94 */
#include "../object/CHBStreamList.h"

struct SMmeRecord1 {
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeRecord1 &value);

struct SMmeRecord2 {
    int m_data[11];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMmeRecord2 &value);
template <> void CHBStreamList<SMmeRecord2>::resize(int count);

struct SMmeDVDData3 {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeDVDData3 &value);

struct SMmeDVDData2 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeDVDData2 &value);

struct SMmeRecord3 {
    int m_data[6];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMmeRecord3 &value);
template <> void CHBStreamList<SMmeRecord3>::resize(int count);

struct SMmeRecord4 {
    int m_data[3];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMmeRecord4 &value);
template <> void CHBStreamList<SMmeRecord4>::resize(int count);

struct SBtData7 {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData7 &value);

struct SMmeRecord5 {
    int m_data[9];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeRecord5 &value);

struct SMmeRecord6 {
    int m_data[4];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMmeRecord6 &value);
template <> void CHBStreamList<SMmeRecord6>::resize(int count);

struct SMmeRecord7 {
    int m_data[9];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMmeRecord7 &value);
template <> void CHBStreamList<SMmeRecord7>::resize(int count);

struct SMapviewerData2 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData2 &value);

struct SMmeRecord8 {
    int m_data[2];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMmeRecord8 &value);
template <> void CHBStreamList<SMmeRecord8>::resize(int count);

struct SMmeRecord9 {
    int m_data[9];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeRecord9 &value);

struct SMmeRecord10 {
    int m_data[9];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMmeRecord10 &value);
template <> void CHBStreamList<SMmeRecord10>::resize(int count);

struct SMmePlaybackData4 {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData4 &value);

struct SMmeRecord11 {
    int m_data[6];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMmeRecord11 &value);
template <> void CHBStreamList<SMmeRecord11>::resize(int count);

template CHBOutputStream &CHBStreamList<SMmeRecord1>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SMmeRecord2>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<SMmeDVDData3>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<SMmeDVDData2>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SMmeRecord3>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<SMmeRecord4>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<SBtData7>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<SMmeRecord5>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SMmeRecord6>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<SMmeRecord7>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<SMapviewerData2>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SMmeRecord8>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<SMmeRecord9>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SMmeRecord10>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<SMmePlaybackData4>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SMmeRecord11>::read(CHBInputStream &stream);
