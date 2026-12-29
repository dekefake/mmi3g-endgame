/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SCategoryListC1Ev=0x0882c4a0 _ZN13SCategoryListD1Ev=0x0882c4b8 _ZN21CAddressbookListEntryC1Ev=0x090731b8 _ZN7CHBListI12SBtListItem1E6resizeEiRKS0_=0x08f6dcb4 _ZN7CHBListI12SBtListItem1E7reserveEi=0x0848b5c8 _ZN7CHBListI13SCategoryListE5clearEv=0x0883ef00 _ZN7CHBListI13SCategoryListE6resizeEiRKS0_=0x0883ee7c _ZN7CHBListI21CAddressbookListEntryE5clearEv=0x0887fc28 _ZN7CHBListI21CAddressbookListEntryE6resizeEiRKS0_=0x0887fba8 _ZN7CHBListI8SBtItem6E5clearEv=0x084a5ab0 _ZN7CHBListI8SBtItem6E6resizeEiRKS0_=0x084a5a30 _ZN7CHBListI8SBtItem8E5clearEv=0x084a5cec _ZN7CHBListI8SBtItem8E6resizeEiRKS0_=0x084a5c6c _ZN7CHBListI9SBtItem28E5clearEv=0x084bb3ec _ZN7CHBListI9SBtItem28E6resizeEiRKS0_=0x084bb36c _ZN7CHBListI9SBtItem29E5clearEv=0x084bafdc _ZN7CHBListI9SBtItem29E6resizeEiRKS0_=0x084baf5c _ZN7CHBListI9SBtItem30E5clearEv=0x084babcc _ZN7CHBListI9SBtItem30E6resizeEiRKS0_=0x084bab4c _ZN7CHBListI9SBtItem31E5clearEv=0x084ba7bc _ZN7CHBListI9SBtItem31E6resizeEiRKS0_=0x084ba73c _ZN7CHBListI9SBtItem32E5clearEv=0x084ba3ac _ZN7CHBListI9SBtItem32E6resizeEiRKS0_=0x084ba32c _ZN7CHBListI9SBtItem33E5clearEv=0x084b9f9c _ZN7CHBListI9SBtItem33E6resizeEiRKS0_=0x084b9f1c _ZN8SBtItem6C1Ev=0x084a22f8 _ZN8SBtItem6D1Ev=0x084a1c84 _ZN8SBtItem8C1Ev=0x084a316c _ZN8SBtItem8D1Ev=0x084a3194 _ZN9CHBStringD1Ev=0x08077774 _ZN9SBtItem28C1Ev=0x084b3428 _ZN9SBtItem28D1Ev=0x084b3450 _ZN9SBtItem29C1Ev=0x084b35d8 _ZN9SBtItem29D1Ev=0x084b3600 _ZN9SBtItem30C1Ev=0x084b3788 _ZN9SBtItem30D1Ev=0x084b37b0 _ZN9SBtItem31C1Ev=0x084b3938 _ZN9SBtItem31D1Ev=0x084b3960 _ZN9SBtItem32C1Ev=0x084b3ae8 _ZN9SBtItem32D1Ev=0x084b3b10 _ZN9SBtItem33C1Ev=0x084b3ce8 _ZN9SBtItem33D1Ev=0x084b3d10 memcpy=0x08049910 */
#include "CHBList.h"

class CHBString {
public:
    ~CHBString();

private:
    int m_0;
};

class SBtItem6 {
public:
    SBtItem6();
    ~SBtItem6();

private:
    int m_0[3];
};

class SBtItem8 {
public:
    SBtItem8();
    ~SBtItem8();

private:
    int m_0[3];
};

class SBtItem33 {
public:
    SBtItem33();
    ~SBtItem33();

private:
    int m_0[3];
};

class SBtItem32 {
public:
    SBtItem32();
    ~SBtItem32();

private:
    int m_0[3];
};

class SBtItem31 {
public:
    SBtItem31();
    ~SBtItem31();

private:
    int m_0[3];
};

class SBtItem30 {
public:
    SBtItem30();
    ~SBtItem30();

private:
    int m_0[3];
};

class SBtItem29 {
public:
    SBtItem29();
    ~SBtItem29();

private:
    int m_0[3];
};

class SBtItem28 {
public:
    SBtItem28();
    ~SBtItem28();

private:
    int m_0[3];
};

class SCategoryList {
public:
    SCategoryList();
    ~SCategoryList();

private:
    int m_0[4];
};

class CAddressbookListEntry {
public:
    CAddressbookListEntry();

private:
    int m_0[4];
    CHBString m_text;
    int m_20[4];
};

struct SBtListItem1 {
    char m_0[4];
};

extern template class CHBList<SBtItem6>;
extern template class CHBList<SBtItem8>;
extern template class CHBList<SBtItem33>;
extern template class CHBList<SBtItem32>;
extern template class CHBList<SBtItem31>;
extern template class CHBList<SBtItem30>;
extern template class CHBList<SBtItem29>;
extern template class CHBList<SBtItem28>;
extern template class CHBList<SCategoryList>;
extern template class CHBList<CAddressbookListEntry>;
extern template class CHBList<SBtListItem1>;

template void CHBList<SBtItem6>::clear();
template void CHBList<SBtItem8>::clear();
template void CHBList<SBtItem33>::clear();
template void CHBList<SBtItem32>::clear();
template void CHBList<SBtItem31>::clear();
template void CHBList<SBtItem30>::clear();
template void CHBList<SBtItem29>::clear();
template void CHBList<SBtItem28>::clear();
template void CHBList<SCategoryList>::clear();
template void CHBList<CAddressbookListEntry>::clear();
template void CHBList<SBtListItem1>::resize(int, const SBtListItem1 &);
