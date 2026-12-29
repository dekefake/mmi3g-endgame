/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR10STmcData18=0x08d5fc30 _ZN13CHBStreamListI10STmcData18E6resizeEi=0x0810e6f4 _ZN13CHBStreamListI10STmcData18E4readER14CHBInputStream=0x0810e768 _ZlsR15CHBOutputStreamRK17SMapviewerRecord1=0x08d5fc78 _ZNK13CHBStreamListI17SMapviewerRecord1E5writeER15CHBOutputStream=0x0810e7dc _ZlsR15CHBOutputStreamRK9STmcData9=0x080f6904 _ZNK13CHBStreamListI9STmcData9E5writeER15CHBOutputStream=0x0810e8ac _ZrsR14CHBInputStreamR17SMapviewerRecord2=0x080f6888 _ZN13CHBStreamListI17SMapviewerRecord2E6resizeEi=0x0810e9d0 _ZN13CHBStreamListI17SMapviewerRecord2E4readER14CHBInputStream=0x0810eaa0 _ZlsR15CHBOutputStreamRK17SMapviewerRecord3=0x08d31964 _ZNK13CHBStreamListI17SMapviewerRecord3E5writeER15CHBOutputStream=0x08d25244 _ZrsR14CHBInputStreamR13CGMapManeuver=0x08d31a30 _ZN13CHBStreamListI13CGMapManeuverE6resizeEi=0x08125760 _ZN13CHBStreamListI13CGMapManeuverE4readER14CHBInputStream=0x08d25320 _ZrsR14CHBInputStreamR16CGMapRestriction=0x08d3131c _ZN13CHBStreamListI16CGMapRestrictionE6resizeEi=0x08d2d5f0 _ZN13CHBStreamListI16CGMapRestrictionE4readER14CHBInputStream=0x08d2d68c _ZlsR15CHBOutputStreamRK17SMapviewerRecord4=0x08d30e68 _ZNK13CHBStreamListI17SMapviewerRecord4E5writeER15CHBOutputStream=0x08d2d700 _ZlsR15CHBOutputStreamRK12CNavLocation=0x081b0660 _ZNK13CHBStreamListI12CNavLocationE5writeER15CHBOutputStream=0x08d2d768 _ZlsR15CHBOutputStreamRK17SMapviewerRecord5=0x08d312d0 _ZNK13CHBStreamListI17SMapviewerRecord5E5writeER15CHBOutputStream=0x08d2d7d0 _ZrsR14CHBInputStreamR17SMapviewerRecord6=0x08d30f1c _ZN13CHBStreamListI17SMapviewerRecord6E6resizeEi=0x08d2d9cc _ZN13CHBStreamListI17SMapviewerRecord6E4readER14CHBInputStream=0x08d2da8c _ZrsR14CHBInputStreamR17SMapviewerRecord7=0x081b06c8 _ZN13CHBStreamListI17SMapviewerRecord7E6resizeEi=0x08d2db00 _ZN13CHBStreamListI17SMapviewerRecord7E4readER14CHBInputStream=0x08d2dbcc _ZlsR15CHBOutputStreamRK11SMapIZData1=0x08d2e2ca _ZNK13CHBStreamListI11SMapIZData1E5writeER15CHBOutputStream=0x08d2e7d4 _ZlsR15CHBOutputStreamRK17SMapviewerRecord8=0x08d307c0 _ZNK13CHBStreamListI17SMapviewerRecord8E5writeER15CHBOutputStream=0x08d2e83c _ZrsR14CHBInputStreamR17SMapviewerRecord9=0x08d2e2ac _ZN13CHBStreamListI17SMapviewerRecord9E6resizeEi=0x08d2e8a4 _ZN13CHBStreamListI17SMapviewerRecord9E4readER14CHBInputStream=0x08d2e918 _ZrsR14CHBInputStreamR12CGMapFeature=0x08d30974 _ZN13CHBStreamListI12CGMapFeatureE6resizeEi=0x081140b8 _ZN13CHBStreamListI12CGMapFeatureE4readER14CHBInputStream=0x08d2e98c _ZlsR15CHBOutputStreamRK18SMapviewerRecord10=0x08d303a4 _ZNK13CHBStreamListI18SMapviewerRecord10E5writeER15CHBOutputStream=0x08d30734 _ZrsR14CHBInputStreamR18SMapviewerRecord11=0x08d30320 _ZN13CHBStreamListI18SMapviewerRecord11E6resizeEi=0x0816502c _ZN13CHBStreamListI18SMapviewerRecord11E4readER14CHBInputStream=0x08d308dc */
#include "../object/CHBStreamList.h"

struct STmcData18 {
    int m_data[4];
};

CHBInputStream &operator>>(CHBInputStream &stream, STmcData18 &value);
template <> void CHBStreamList<STmcData18>::resize(int count);

struct SMapviewerRecord1 {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerRecord1 &value);

struct STmcData9 {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData9 &value);

struct SMapviewerRecord2 {
    int m_data[5];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerRecord2 &value);
template <> void CHBStreamList<SMapviewerRecord2>::resize(int count);

struct SMapviewerRecord3 {
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerRecord3 &value);

struct CGMapManeuver {
    int m_data[12];
};

CHBInputStream &operator>>(CHBInputStream &stream, CGMapManeuver &value);
template <> void CHBStreamList<CGMapManeuver>::resize(int count);

struct CGMapRestriction {
    int m_data[5];
};

CHBInputStream &operator>>(CHBInputStream &stream, CGMapRestriction &value);
template <> void CHBStreamList<CGMapRestriction>::resize(int count);

struct SMapviewerRecord4 {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerRecord4 &value);

struct CNavLocation {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavLocation &value);

struct SMapviewerRecord5 {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerRecord5 &value);

struct SMapviewerRecord6 {
    int m_data[6];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerRecord6 &value);
template <> void CHBStreamList<SMapviewerRecord6>::resize(int count);

struct SMapviewerRecord7 {
    int m_data[5];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerRecord7 &value);
template <> void CHBStreamList<SMapviewerRecord7>::resize(int count);

struct SMapIZData1 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapIZData1 &value);

struct SMapviewerRecord8 {
    int m_data[28];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerRecord8 &value);

struct SMapviewerRecord9 {
    int m_data[2];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerRecord9 &value);
template <> void CHBStreamList<SMapviewerRecord9>::resize(int count);

struct CGMapFeature {
    int m_data[28];
};

CHBInputStream &operator>>(CHBInputStream &stream, CGMapFeature &value);
template <> void CHBStreamList<CGMapFeature>::resize(int count);

struct SMapviewerRecord10 {
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerRecord10 &value);

struct SMapviewerRecord11 {
    int m_data[8];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerRecord11 &value);
template <> void CHBStreamList<SMapviewerRecord11>::resize(int count);

template CHBInputStream &CHBStreamList<STmcData18>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<SMapviewerRecord1>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<STmcData9>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SMapviewerRecord2>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<SMapviewerRecord3>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<CGMapManeuver>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<CGMapRestriction>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<SMapviewerRecord4>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<CNavLocation>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<SMapviewerRecord5>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SMapviewerRecord6>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<SMapviewerRecord7>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<SMapIZData1>::write(CHBOutputStream &stream) const;
template CHBOutputStream &CHBStreamList<SMapviewerRecord8>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SMapviewerRecord9>::read(CHBInputStream &stream);
template CHBInputStream &CHBStreamList<CGMapFeature>::read(CHBInputStream &stream);
template CHBOutputStream &CHBStreamList<SMapviewerRecord10>::write(CHBOutputStream &stream) const;
template CHBInputStream &CHBStreamList<SMapviewerRecord11>::read(CHBInputStream &stream);
