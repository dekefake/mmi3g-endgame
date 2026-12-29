/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR21SMapViewerStreamItem1=0x08168d50 _ZN13CHBStreamListI21SMapViewerStreamItem1E6resizeEi=0x0816950c _ZN13CHBStreamListI21SMapViewerStreamItem1E4readER14CHBInputStream=0x0816957c _ZrsR14CHBInputStreamR21SMapViewerStreamItem2=0x08d6688c _ZN13CHBStreamListI21SMapViewerStreamItem2E6resizeEi=0x0811ed10 _ZN13CHBStreamListI21SMapViewerStreamItem2E4readER14CHBInputStream=0x08169640 _ZlsR15CHBOutputStreamRK21SMapViewerStreamItem3=0x08d3185c _ZNK13CHBStreamListI21SMapViewerStreamItem3E5writeER15CHBOutputStream=0x08d31ff0 */
#include "../object/CHBListOps.h"

struct SMapViewerStreamItem1 {
    char m_data[4];
};
CHBInputStream &operator>>(CHBInputStream &stream, SMapViewerStreamItem1 &value);
template <> void CHBStreamList<SMapViewerStreamItem1>::resize(int count);
template CHBInputStream &CHBStreamList<SMapViewerStreamItem1>::read(CHBInputStream &stream);

struct SMapViewerStreamItem2 {
    char m_data[168];
};
CHBInputStream &operator>>(CHBInputStream &stream, SMapViewerStreamItem2 &value);
template <> void CHBStreamList<SMapViewerStreamItem2>::resize(int count);
template CHBInputStream &CHBStreamList<SMapViewerStreamItem2>::read(CHBInputStream &stream);

struct SMapViewerStreamItem3 {
    char m_data[4];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapViewerStreamItem3 &value);
template CHBOutputStream &CHBStreamList<SMapViewerStreamItem3>::write(CHBOutputStream &stream) const;
