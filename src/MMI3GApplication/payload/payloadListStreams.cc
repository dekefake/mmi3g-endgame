/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK19SPayloadStreamItem1=0x08062ad2 _ZNK13CHBStreamListI19SPayloadStreamItem1E5writeER15CHBOutputStream=0x08062af0 _ZrsR14CHBInputStreamR19SPayloadStreamItem2=0x08062ab4 _ZN13CHBStreamListI19SPayloadStreamItem2E6resizeEi=0x08062d8c _ZN13CHBStreamListI19SPayloadStreamItem2E4readER14CHBInputStream=0x08062e54 _ZlsR15CHBOutputStreamRK19SPayloadStreamItem3=0x0806359a _ZNK13CHBStreamListI19SPayloadStreamItem3E5writeER15CHBOutputStream=0x080635b8 _ZrsR14CHBInputStreamR19SPayloadStreamItem4=0x0806357c _ZN13CHBStreamListI19SPayloadStreamItem4E6resizeEi=0x08063854 _ZN13CHBStreamListI19SPayloadStreamItem4E4readER14CHBInputStream=0x0806391c _ZrsR14CHBInputStreamR19SPayloadStreamItem5=0x0872f5d0 _ZN13CHBStreamListI19SPayloadStreamItem5E6resizeEi=0x0872feb8 _ZN13CHBStreamListI19SPayloadStreamItem5E4readER14CHBInputStream=0x0872ff88 _ZrsR14CHBInputStreamR19SPayloadStreamItem6=0x0872fffc _ZN13CHBStreamListI19SPayloadStreamItem6E6resizeEi=0x0872fc68 _ZN13CHBStreamListI19SPayloadStreamItem6E4readER14CHBInputStream=0x08730060 */
#include "../object/CHBListOps.h"

struct SPayloadStreamItem1 {
    char m_data[4];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPayloadStreamItem1 &value);
template CHBOutputStream &CHBStreamList<SPayloadStreamItem1>::write(CHBOutputStream &stream) const;

struct SPayloadStreamItem2 {
    char m_data[4];
};
CHBInputStream &operator>>(CHBInputStream &stream, SPayloadStreamItem2 &value);
template <> void CHBStreamList<SPayloadStreamItem2>::resize(int count);
template CHBInputStream &CHBStreamList<SPayloadStreamItem2>::read(CHBInputStream &stream);

struct SPayloadStreamItem3 {
    char m_data[4];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPayloadStreamItem3 &value);
template CHBOutputStream &CHBStreamList<SPayloadStreamItem3>::write(CHBOutputStream &stream) const;

struct SPayloadStreamItem4 {
    char m_data[4];
};
CHBInputStream &operator>>(CHBInputStream &stream, SPayloadStreamItem4 &value);
template <> void CHBStreamList<SPayloadStreamItem4>::resize(int count);
template CHBInputStream &CHBStreamList<SPayloadStreamItem4>::read(CHBInputStream &stream);

struct SPayloadStreamItem5 {
    char m_data[24];
};
CHBInputStream &operator>>(CHBInputStream &stream, SPayloadStreamItem5 &value);
template <> void CHBStreamList<SPayloadStreamItem5>::resize(int count);
template CHBInputStream &CHBStreamList<SPayloadStreamItem5>::read(CHBInputStream &stream);

struct SPayloadStreamItem6 {
    char m_data[56];
};
CHBInputStream &operator>>(CHBInputStream &stream, SPayloadStreamItem6 &value);
template <> void CHBStreamList<SPayloadStreamItem6>::resize(int count);
template CHBInputStream &CHBStreamList<SPayloadStreamItem6>::read(CHBInputStream &stream);
