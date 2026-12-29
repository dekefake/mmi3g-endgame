/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK22SBrowserListenerData10=0x08f6cdf8 _ZNK13CHBStreamListI22SBrowserListenerData10E5writeER15CHBOutputStream=0x08448210 _ZrsR14CHBInputStreamR13STunerRecord1=0x08f6cd64 _ZN13CHBStreamListI13STunerRecord1E6resizeEi=0x083607d8 _ZN13CHBStreamListI13STunerRecord1E4readER14CHBInputStream=0x08448648 _ZlsR15CHBOutputStreamRK13STunerRecord2=0x08473f6c _ZNK13CHBStreamListI13STunerRecord2E5writeER15CHBOutputStream=0x084794b0 _ZlsR15CHBOutputStreamRK13STunerRecord3=0x08474340 _ZNK13CHBStreamListI13STunerRecord3E5writeER15CHBOutputStream=0x08479518 _ZlsR15CHBOutputStreamRK13STunerRecord4=0x08474680 _ZNK13CHBStreamListI13STunerRecord4E5writeER15CHBOutputStream=0x08479580 _ZrsR14CHBInputStreamR13STunerRecord5=0x08473f0c _ZN13CHBStreamListI13STunerRecord5E6resizeEi=0x084797b8 _ZN13CHBStreamListI13STunerRecord5E4readER14CHBInputStream=0x08479888 _ZrsR14CHBInputStreamR13STunerRecord6=0x084742d4 _ZN13CHBStreamListI13STunerRecord6E6resizeEi=0x084798fc _ZN13CHBStreamListI13STunerRecord6E4readER14CHBInputStream=0x084799cc _ZrsR14CHBInputStreamR13STunerRecord7=0x084746dc _ZN13CHBStreamListI13STunerRecord7E6resizeEi=0x08479a40 _ZN13CHBStreamListI13STunerRecord7E4readER14CHBInputStream=0x08479b10 _ZlsR15CHBOutputStreamRK16STmcOnRouteData1=0x09073770 _ZNK13CHBStreamListI16STmcOnRouteData1E5writeER15CHBOutputStream=0x087e14bc _ZrsR14CHBInputStreamR13STunerRecord8=0x09073708 _ZN13CHBStreamListI13STunerRecord8E6resizeEi=0x087e2820 _ZN13CHBStreamListI13STunerRecord8E4readER14CHBInputStream=0x087e29ac */
#include "../object/CHBStreamList.h"

struct SBrowserListenerData10 {
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserListenerData10 &value);

struct STunerRecord1 {
    int m_data[12];
};

CHBInputStream &operator>>(CHBInputStream &stream, STunerRecord1 &value);
template <> void CHBStreamList<STunerRecord1>::resize(int count);

struct STunerRecord2 {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STunerRecord2 &value);

struct STunerRecord3 {
    int m_data[9];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STunerRecord3 &value);

struct STunerRecord4 {
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STunerRecord4 &value);

struct STunerRecord5 {
    int m_data[4];
};

CHBInputStream &operator>>(CHBInputStream &stream, STunerRecord5 &value);
template <> void CHBStreamList<STunerRecord5>::resize(int count);

struct STunerRecord6 {
    int m_data[9];
};

CHBInputStream &operator>>(CHBInputStream &stream, STunerRecord6 &value);
template <> void CHBStreamList<STunerRecord6>::resize(int count);

struct STunerRecord7 {
    int m_data[8];
};

CHBInputStream &operator>>(CHBInputStream &stream, STunerRecord7 &value);
template <> void CHBStreamList<STunerRecord7>::resize(int count);

struct STmcOnRouteData1 {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData1 &value);

struct STunerRecord8 {
    int m_data[4];
};

CHBInputStream &operator>>(CHBInputStream &stream, STunerRecord8 &value);
template <> void CHBStreamList<STunerRecord8>::resize(int count);

template CHBOutputStream &CHBStreamList<SBrowserListenerData10>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<STunerRecord1>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<STunerRecord2>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<STunerRecord3>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<STunerRecord4>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<STunerRecord5>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<STunerRecord6>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<STunerRecord7>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<STmcOnRouteData1>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<STunerRecord8>::read(CHBInputStream &stream);
