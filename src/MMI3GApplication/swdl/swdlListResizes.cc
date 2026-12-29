/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SSwdlListItem1aSERKS_=0x08656880 _ZN14SSwdlListItem2aSERKS_=0x0864856c _ZN14SSwdlListItem3aSERKS_=0x08688210 _ZN14SSwdlListItem4aSERKS_=0x0868dcd8 _ZN14SSwdlListItem5aSERKS_=0x0868f7dc _ZN14SSwdlListItem6aSERKS_=0x08692eb0 _ZN14SSwdlListItem7aSERKS_=0x08692b64 _ZN14SSwdlListItem8aSERKS_=0x08695c88 _ZN14SSwdlListItem9aSERKS_=0x0869593c _ZN15SSwdlListItem10aSERKS_=0x086e022c _ZN18CASWDLFileCopyInfoaSERKS_=0x0863d29c _ZN7CHBListI14SSwdlListItem1E6resizeEiRKS0_=0x0865754c _ZN7CHBListI14SSwdlListItem1E7reserveEi=0x08657388 _ZN7CHBListI14SSwdlListItem2E6resizeEiRKS0_=0x08682ff4 _ZN7CHBListI14SSwdlListItem2E7reserveEi=0x08682f20 _ZN7CHBListI14SSwdlListItem3E6resizeEiRKS0_=0x08688bc8 _ZN7CHBListI14SSwdlListItem3E7reserveEi=0x08688afc _ZN7CHBListI14SSwdlListItem4E6resizeEiRKS0_=0x0868eaf4 _ZN7CHBListI14SSwdlListItem4E7reserveEi=0x0868ea28 _ZN7CHBListI14SSwdlListItem5E6resizeEiRKS0_=0x08690608 _ZN7CHBListI14SSwdlListItem5E7reserveEi=0x0869053c _ZN7CHBListI14SSwdlListItem6E6resizeEiRKS0_=0x086944fc _ZN7CHBListI14SSwdlListItem6E7reserveEi=0x08694430 _ZN7CHBListI14SSwdlListItem7E6resizeEiRKS0_=0x08694694 _ZN7CHBListI14SSwdlListItem7E7reserveEi=0x086945c8 _ZN7CHBListI14SSwdlListItem8E6resizeEiRKS0_=0x086972e0 _ZN7CHBListI14SSwdlListItem8E7reserveEi=0x08697214 _ZN7CHBListI14SSwdlListItem9E6resizeEiRKS0_=0x08697478 _ZN7CHBListI14SSwdlListItem9E7reserveEi=0x086973ac _ZN7CHBListI15SSwdlListItem10E6resizeEiRKS0_=0x086e03bc _ZN7CHBListI15SSwdlListItem10E7reserveEi=0x086e02f0 _ZN7CHBListI18CASWDLFileCopyInfoE6resizeEiRKS0_=0x086480bc _ZN7CHBListI18CASWDLFileCopyInfoE7reserveEi=0x08647fe8 */
#include "CHBList.h"

class CASWDLFileCopyInfo {
public:
    CASWDLFileCopyInfo &operator=(const CASWDLFileCopyInfo &other);

private:
    int m_0[111];
};

class SSwdlListItem1 {
public:
    SSwdlListItem1 &operator=(const SSwdlListItem1 &other);

private:
    int m_0[33];
};

class SSwdlListItem2 {
public:
    SSwdlListItem2 &operator=(const SSwdlListItem2 &other);

private:
    int m_0[56];
};

class SSwdlListItem3 {
public:
    SSwdlListItem3 &operator=(const SSwdlListItem3 &other);

private:
    int m_0;
};

class SSwdlListItem4 {
public:
    SSwdlListItem4 &operator=(const SSwdlListItem4 &other);

private:
    int m_0;
};

class SSwdlListItem5 {
public:
    SSwdlListItem5 &operator=(const SSwdlListItem5 &other);

private:
    int m_0;
};

class SSwdlListItem6 {
public:
    SSwdlListItem6 &operator=(const SSwdlListItem6 &other);

private:
    int m_0;
};

class SSwdlListItem7 {
public:
    SSwdlListItem7 &operator=(const SSwdlListItem7 &other);

private:
    int m_0;
};

class SSwdlListItem8 {
public:
    SSwdlListItem8 &operator=(const SSwdlListItem8 &other);

private:
    int m_0;
};

class SSwdlListItem9 {
public:
    SSwdlListItem9 &operator=(const SSwdlListItem9 &other);

private:
    int m_0;
};

class SSwdlListItem10 {
public:
    SSwdlListItem10 &operator=(const SSwdlListItem10 &other);

private:
    int m_0;
};

extern template class CHBList<CASWDLFileCopyInfo>;
extern template class CHBList<SSwdlListItem1>;
extern template class CHBList<SSwdlListItem2>;
extern template class CHBList<SSwdlListItem3>;
extern template class CHBList<SSwdlListItem4>;
extern template class CHBList<SSwdlListItem5>;
extern template class CHBList<SSwdlListItem6>;
extern template class CHBList<SSwdlListItem7>;
extern template class CHBList<SSwdlListItem8>;
extern template class CHBList<SSwdlListItem9>;
extern template class CHBList<SSwdlListItem10>;

template void CHBList<CASWDLFileCopyInfo>::resize(int, const CASWDLFileCopyInfo &);
template void CHBList<SSwdlListItem1>::resize(int, const SSwdlListItem1 &);
template void CHBList<SSwdlListItem2>::resize(int, const SSwdlListItem2 &);
template void CHBList<SSwdlListItem3>::resize(int, const SSwdlListItem3 &);
template void CHBList<SSwdlListItem4>::resize(int, const SSwdlListItem4 &);
template void CHBList<SSwdlListItem5>::resize(int, const SSwdlListItem5 &);
template void CHBList<SSwdlListItem6>::resize(int, const SSwdlListItem6 &);
template void CHBList<SSwdlListItem7>::resize(int, const SSwdlListItem7 &);
template void CHBList<SSwdlListItem8>::resize(int, const SSwdlListItem8 &);
template void CHBList<SSwdlListItem9>::resize(int, const SSwdlListItem9 &);
template void CHBList<SSwdlListItem10>::resize(int, const SSwdlListItem10 &);
