/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10SMmeItem45C1Ev=0x087d7dc8 _ZN10SMmeItem45D1Ev=0x087d7b84 _ZN10SMmeItem46C1Ev=0x087d93b0 _ZN10SMmeItem46D1Ev=0x087d92ac _ZN13SNavListItem1C1Ev=0x08548b28 _ZN13SNavListItem1D1Ev=0x0854883e _ZN14CNavLdListItemaSERKS_=0x08162998 _ZN15CNavTripSegmentaSERKS_=0x08e31ba0 _ZN15SSGNavArgument2aSERKS_=0x0833f170 _ZN16CHBMOSTNodeEntryaSERKS_=0x08067944 _ZN19CNavRequestLocationaSERKS_=0x0833be90 _ZN22CGMapTransformedObjectaSERKS_=0x08d67c24 _ZN25CGNavRouteMemoryContaineraSERKS_=0x08158828 _ZN7CHBListI10SMmeItem45E5clearEv=0x087d8834 _ZN7CHBListI10SMmeItem45E6resizeEiRKS0_=0x087d87b4 _ZN7CHBListI10SMmeItem46E5clearEv=0x087d9f78 _ZN7CHBListI10SMmeItem46E6resizeEiRKS0_=0x087d9ef8 _ZN7CHBListI13SNavListItem1E5clearEv=0x0854a018 _ZN7CHBListI13SNavListItem1E6resizeEiRKS0_=0x08549f94 _ZN7CHBListI14CNavLdListItemE6resizeEiRKS0_=0x0816355c _ZN7CHBListI14CNavLdListItemE7reserveEi=0x08163430 _ZN7CHBListI15CNavTripSegmentE6resizeEiRKS0_=0x08e3218c _ZN7CHBListI15CNavTripSegmentE7reserveEi=0x08e320b8 _ZN7CHBListI15SSGNavArgument2E6resizeEiRKS0_=0x08dab18c _ZN7CHBListI15SSGNavArgument2E7reserveEi=0x08dab0b8 _ZN7CHBListI16CHBMOSTNodeEntryE6resizeEiRKS0_=0x08067b30 _ZN7CHBListI16CHBMOSTNodeEntryE7reserveEi=0x08067a68 _ZN7CHBListI19CNavRequestLocationE6resizeEiRKS0_=0x08164078 _ZN7CHBListI19CNavRequestLocationE7reserveEi=0x08109d88 _ZN7CHBListI22CGMapTransformedObjectE6resizeEiRKS0_=0x0811f020 _ZN7CHBListI22CGMapTransformedObjectE7reserveEi=0x0811ed10 _ZN7CHBListI25CGNavRouteMemoryContainerE6resizeEiRKS0_=0x08155368 _ZN7CHBListI25CGNavRouteMemoryContainerE7reserveEi=0x08155298 _ZN7CHBListI9CHBStringE6resizeEiRKS0_=0x0806e14c _ZN7CHBListI9CHBStringE7reserveEi=0x0806c5c4 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBList.h"

class CHBMOSTNodeEntry {
public:
    CHBMOSTNodeEntry &operator=(const CHBMOSTNodeEntry &other);

private:
    int m_0;
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other);

private:
    int m_0;
};

class CGMapTransformedObject {
public:
    CGMapTransformedObject &operator=(const CGMapTransformedObject &other);

private:
    int m_0[42];
};

class CGNavRouteMemoryContainer {
public:
    CGNavRouteMemoryContainer &operator=(const CGNavRouteMemoryContainer &other);

private:
    int m_0[64];
};

class CNavLdListItem {
public:
    CNavLdListItem &operator=(const CNavLdListItem &other);

private:
    int m_0[43];
};

class CNavRequestLocation {
public:
    CNavRequestLocation &operator=(const CNavRequestLocation &other);

private:
    int m_0[92];
};

class SNavListItem1 {
public:
    SNavListItem1();
    ~SNavListItem1();

private:
    int m_0[2];
};

class SMmeItem45 {
public:
    SMmeItem45();
    ~SMmeItem45();

private:
    int m_0[5];
};

class SMmeItem46 {
public:
    SMmeItem46();
    ~SMmeItem46();

private:
    int m_0[5];
};

class SSGNavArgument2 {
public:
    SSGNavArgument2 &operator=(const SSGNavArgument2 &other);

private:
    int m_0[34];
};

class CNavTripSegment {
public:
    CNavTripSegment &operator=(const CNavTripSegment &other);

private:
    int m_0[273];
};

extern template class CHBList<CHBMOSTNodeEntry>;
extern template class CHBList<CHBString>;
extern template class CHBList<CGMapTransformedObject>;
extern template class CHBList<CGNavRouteMemoryContainer>;
extern template class CHBList<CNavLdListItem>;
extern template class CHBList<CNavRequestLocation>;
extern template class CHBList<SNavListItem1>;
extern template class CHBList<SMmeItem45>;
extern template class CHBList<SMmeItem46>;
extern template class CHBList<SSGNavArgument2>;
extern template class CHBList<CNavTripSegment>;

template void CHBList<CHBMOSTNodeEntry>::resize(int, const CHBMOSTNodeEntry &);
template void CHBList<CHBString>::resize(int, const CHBString &);
template void CHBList<CGMapTransformedObject>::resize(int, const CGMapTransformedObject &);
template void CHBList<CGNavRouteMemoryContainer>::resize(int, const CGNavRouteMemoryContainer &);
template void CHBList<CNavLdListItem>::resize(int, const CNavLdListItem &);
template void CHBList<CNavRequestLocation>::resize(int, const CNavRequestLocation &);
template void CHBList<SNavListItem1>::clear();
template void CHBList<SMmeItem45>::clear();
template void CHBList<SMmeItem46>::clear();
template void CHBList<SSGNavArgument2>::resize(int, const SSGNavArgument2 &);
template void CHBList<CNavTripSegment>::resize(int, const CNavTripSegment &);
