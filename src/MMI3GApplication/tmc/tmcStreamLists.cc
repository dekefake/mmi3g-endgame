/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK11STmcRecord1=0x080f422c _ZNK13CHBStreamListI11STmcRecord1E5writeER15CHBOutputStream=0x080ecda0 _ZrsR14CHBInputStreamR11STmcRecord2=0x080f43d4 _ZN13CHBStreamListI11STmcRecord2E6resizeEi=0x080ecec0 _ZN13CHBStreamListI11STmcRecord2E4readER14CHBInputStream=0x080ecf8c _ZlsR15CHBOutputStreamRK9STmcData8=0x080f6740 _ZNK13CHBStreamListI9STmcData8E5writeER15CHBOutputStream=0x080ee6d8 _ZlsR15CHBOutputStreamRK9STmcData7=0x080f6608 _ZNK13CHBStreamListI9STmcData7E5writeER15CHBOutputStream=0x080ee740 _ZrsR14CHBInputStreamR11STmcRecord3=0x080f66f4 _ZN13CHBStreamListI11STmcRecord3E6resizeEi=0x080e50d4 _ZN13CHBStreamListI11STmcRecord3E4readER14CHBInputStream=0x080ee87c _ZrsR14CHBInputStreamR11STmcRecord4=0x080f6580 _ZN13CHBStreamListI11STmcRecord4E6resizeEi=0x080ee8f0 _ZN13CHBStreamListI11STmcRecord4E4readER14CHBInputStream=0x080ee9c0 _ZrsR14CHBInputStreamR10STmcData15=0x080f8050 _ZN13CHBStreamListI10STmcData15E6resizeEi=0x080e0bfc _ZN13CHBStreamListI10STmcData15E4readER14CHBInputStream=0x080f0cd0 _ZlsR15CHBOutputStreamRK11STmcRecord5=0x080f8094 _ZNK13CHBStreamListI11STmcRecord5E5writeER15CHBOutputStream=0x080f0e64 _ZrsR14CHBInputStreamR10STmcData10=0x080f7c8c _ZN13CHBStreamListI10STmcData10E6resizeEi=0x080f5aec _ZN13CHBStreamListI10STmcData10E4readER14CHBInputStream=0x080f5bbc _ZrsR14CHBInputStreamR10STmcData11=0x080f7d2c _ZN13CHBStreamListI10STmcData11E6resizeEi=0x080f5c30 _ZN13CHBStreamListI10STmcData11E4readER14CHBInputStream=0x080f5d00 _ZrsR14CHBInputStreamR10STmcData13=0x080f7e50 _ZN13CHBStreamListI10STmcData13E6resizeEi=0x080f5e88 _ZN13CHBStreamListI10STmcData13E4readER14CHBInputStream=0x080f5f28 _ZlsR15CHBOutputStreamRK11STmcRecord6=0x080f7ccc _ZNK13CHBStreamListI11STmcRecord6E5writeER15CHBOutputStream=0x080f6058 _ZlsR15CHBOutputStreamRK11STmcRecord7=0x080f7d6c _ZNK13CHBStreamListI11STmcRecord7E5writeER15CHBOutputStream=0x080f60c0 _ZlsR15CHBOutputStreamRK11STmcRecord8=0x080f7e88 _ZNK13CHBStreamListI11STmcRecord8E5writeER15CHBOutputStream=0x080f618c _ZlsR15CHBOutputStreamRK11STmcRecord9=0x080f847c _ZNK13CHBStreamListI11STmcRecord9E5writeER15CHBOutputStream=0x080f8760 _ZrsR14CHBInputStreamR12STmcRecord10=0x080f8828 _ZN13CHBStreamListI12STmcRecord10E6resizeEi=0x080f88dc _ZN13CHBStreamListI12STmcRecord10E4readER14CHBInputStream=0x080f89ac */
#include "../object/CHBStreamList.h"

struct STmcRecord1 {
    int m_data[14];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcRecord1 &value);

struct STmcRecord2 {
    int m_data[14];
};

CHBInputStream &operator>>(CHBInputStream &stream, STmcRecord2 &value);
template <> void CHBStreamList<STmcRecord2>::resize(int count);

struct STmcData8 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData8 &value);

struct STmcData7 {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData7 &value);

struct STmcRecord3 {
    int m_data[2];
};

CHBInputStream &operator>>(CHBInputStream &stream, STmcRecord3 &value);
template <> void CHBStreamList<STmcRecord3>::resize(int count);

struct STmcRecord4 {
    int m_data[6];
};

CHBInputStream &operator>>(CHBInputStream &stream, STmcRecord4 &value);
template <> void CHBStreamList<STmcRecord4>::resize(int count);

struct STmcData15 {
    int m_data[5];
};

CHBInputStream &operator>>(CHBInputStream &stream, STmcData15 &value);
template <> void CHBStreamList<STmcData15>::resize(int count);

struct STmcRecord5 {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcRecord5 &value);

struct STmcData10 {
    int m_data[2];
};

CHBInputStream &operator>>(CHBInputStream &stream, STmcData10 &value);
template <> void CHBStreamList<STmcData10>::resize(int count);

struct STmcData11 {
    int m_data[2];
};

CHBInputStream &operator>>(CHBInputStream &stream, STmcData11 &value);
template <> void CHBStreamList<STmcData11>::resize(int count);

struct STmcData13 {
    int m_data[3];
};

CHBInputStream &operator>>(CHBInputStream &stream, STmcData13 &value);
template <> void CHBStreamList<STmcData13>::resize(int count);

struct STmcRecord6 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcRecord6 &value);

struct STmcRecord7 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcRecord7 &value);

struct STmcRecord8 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcRecord8 &value);

struct STmcRecord9 {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcRecord9 &value);

struct STmcRecord10 {
    int m_data[5];
};

CHBInputStream &operator>>(CHBInputStream &stream, STmcRecord10 &value);
template <> void CHBStreamList<STmcRecord10>::resize(int count);

template CHBOutputStream &CHBStreamList<STmcRecord1>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<STmcRecord2>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<STmcData8>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<STmcData7>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<STmcRecord3>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<STmcRecord4>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<STmcData15>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<STmcRecord5>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<STmcData10>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<STmcData11>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<STmcData13>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<STmcRecord6>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<STmcRecord7>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<STmcRecord8>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<STmcRecord9>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<STmcRecord10>::read(CHBInputStream &stream);
