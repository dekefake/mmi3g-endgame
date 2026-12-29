/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK15SDTCPSetupData1=0x08489260 _ZNK13CHBStreamListI15SDTCPSetupData1E5writeER15CHBOutputStream=0x0848b704 _ZlsR15CHBOutputStreamRK15SDTCPSetupData2=0x084892c8 _ZNK13CHBStreamListI15SDTCPSetupData2E5writeER15CHBOutputStream=0x0848b7d0 _ZrsR14CHBInputStreamR10SBtRecord1=0x08489294 _ZN13CHBStreamListI10SBtRecord1E6resizeEi=0x0848b90c _ZN13CHBStreamListI10SBtRecord1E4readER14CHBInputStream=0x0848b9dc _ZrsR14CHBInputStreamR10SBtRecord2=0x084892fc _ZN13CHBStreamListI10SBtRecord2E6resizeEi=0x0848ba50 _ZN13CHBStreamListI10SBtRecord2E4readER14CHBInputStream=0x0848bb1c _ZlsR15CHBOutputStreamRK8SBtData8=0x08f7bd04 _ZNK13CHBStreamListI8SBtData8E5writeER15CHBOutputStream=0x084cb938 _ZrsR14CHBInputStreamR10SBtRecord3=0x08f7bd60 _ZN13CHBStreamListI10SBtRecord3E6resizeEi=0x084cba14 _ZN13CHBStreamListI10SBtRecord3E4readER14CHBInputStream=0x084cbae4 _ZlsR15CHBOutputStreamRK16CNetworkOperator=0x08f7c220 _ZNK13CHBStreamListI16CNetworkOperatorE5writeER15CHBOutputStream=0x084d9c90 _ZrsR14CHBInputStreamR10SBtRecord4=0x08f7c274 _ZN13CHBStreamListI10SBtRecord4E6resizeEi=0x084ab470 _ZN13CHBStreamListI10SBtRecord4E4readER14CHBInputStream=0x084da3a8 _ZrsR14CHBInputStreamR8SBtData1=0x08f6d590 _ZN13CHBStreamListI8SBtData1E6resizeEi=0x08f6dacc _ZN13CHBStreamListI8SBtData1E4readER14CHBInputStream=0x08f6dc40 _ZrsR14CHBInputStreamR10SBtRecord5=0x08f6dd60 _ZN13CHBStreamListI10SBtRecord5E6resizeEi=0x08f6e2a8 _ZN13CHBStreamListI10SBtRecord5E4readER14CHBInputStream=0x08f6e378 _ZrsR14CHBInputStreamR8SBtData3=0x08f6ecec _ZN13CHBStreamListI8SBtData3E6resizeEi=0x08f84034 _ZN13CHBStreamListI8SBtData3E4readER14CHBInputStream=0x08fb4700 _ZrsR14CHBInputStreamR16SMicrophoneData1=0x08fb93c4 _ZN13CHBStreamListI16SMicrophoneData1E6resizeEi=0x08fba8bc _ZN13CHBStreamListI16SMicrophoneData1E4readER14CHBInputStream=0x08fba98c */
#include "../object/CHBStreamList.h"

struct SDTCPSetupData1 {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPSetupData1 &value);

struct SDTCPSetupData2 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPSetupData2 &value);

struct SBtRecord1 {
    int m_data[6];
};

CHBInputStream &operator>>(CHBInputStream &stream, SBtRecord1 &value);
template <> void CHBStreamList<SBtRecord1>::resize(int count);

struct SBtRecord2 {
    int m_data[2];
};

CHBInputStream &operator>>(CHBInputStream &stream, SBtRecord2 &value);
template <> void CHBStreamList<SBtRecord2>::resize(int count);

struct SBtData8 {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData8 &value);

struct SBtRecord3 {
    int m_data[6];
};

CHBInputStream &operator>>(CHBInputStream &stream, SBtRecord3 &value);
template <> void CHBStreamList<SBtRecord3>::resize(int count);

struct CNetworkOperator {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNetworkOperator &value);

struct SBtRecord4 {
    int m_data[5];
};

CHBInputStream &operator>>(CHBInputStream &stream, SBtRecord4 &value);
template <> void CHBStreamList<SBtRecord4>::resize(int count);

struct SBtData1 {
    int m_data[3];
};

CHBInputStream &operator>>(CHBInputStream &stream, SBtData1 &value);
template <> void CHBStreamList<SBtData1>::resize(int count);

struct SBtRecord5 {
    int m_data[20];
};

CHBInputStream &operator>>(CHBInputStream &stream, SBtRecord5 &value);
template <> void CHBStreamList<SBtRecord5>::resize(int count);

struct SBtData3 {
    int m_data[7];
};

CHBInputStream &operator>>(CHBInputStream &stream, SBtData3 &value);
template <> void CHBStreamList<SBtData3>::resize(int count);

struct SMicrophoneData1 {
    int m_data[3];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMicrophoneData1 &value);
template <> void CHBStreamList<SMicrophoneData1>::resize(int count);

template CHBOutputStream &CHBStreamList<SDTCPSetupData1>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<SDTCPSetupData2>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SBtRecord1>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<SBtRecord2>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<SBtData8>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SBtRecord3>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<CNetworkOperator>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SBtRecord4>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<SBtData1>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<SBtRecord5>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<SBtData3>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<SMicrophoneData1>::read(CHBInputStream &stream);
