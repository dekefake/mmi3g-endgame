/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10SMmeItem25C1Ev=0x0877198c _ZN10SMmeItem25D1Ev=0x0876f8a8 _ZN10SMmeItem42C1Ev=0x087b43f4 _ZN10SMmeItem42D1Ev=0x087b3748 _ZN12CSyncRequestC1Ev=0x0918c644 _ZN12CSyncRequestD1Ev=0x0918c6a0 _ZN12SAudioItem11C1Ev=0x085d7064 _ZN12SAudioItem11D1Ev=0x085d4960 _ZN12SAudioItem12C1Ev=0x085d7304 _ZN12SAudioItem12D1Ev=0x085d48f0 _ZN12SMediaItem18C1Ev=0x087d0034 _ZN12SMediaItem18D1Ev=0x087cff30 _ZN12STunerItem35C1Ev=0x09075774 _ZN14CPIPodListItemC1Ev=0x08787e3c _ZN14CPIPodListItemD1Ev=0x08787e5c _ZN19CPIPodSkipFolderRefC1Ev=0x087b5a34 _ZN19CPIPodSkipFolderRefD1Ev=0x087b5a54 _ZN20CTracksessionMappingC1Ev=0x087aea00 _ZN4E56dC1Ev=0x0918c44c _ZN4E56dD1Ev=0x0918c478 _ZN7CHBListI10SMmeItem25E5clearEv=0x087728a8 _ZN7CHBListI10SMmeItem25E6resizeEiRKS0_=0x08772828 _ZN7CHBListI10SMmeItem42E5clearEv=0x087b47d8 _ZN7CHBListI10SMmeItem42E6resizeEiRKS0_=0x087b4758 _ZN7CHBListI12CSyncRequestE5clearEv=0x0876fbb8 _ZN7CHBListI12CSyncRequestE6resizeEiRKS0_=0x0876fb38 _ZN7CHBListI12SAudioItem11E5clearEv=0x085da480 _ZN7CHBListI12SAudioItem11E6resizeEiRKS0_=0x085da400 _ZN7CHBListI12SAudioItem12E5clearEv=0x085dace0 _ZN7CHBListI12SAudioItem12E6resizeEiRKS0_=0x085dac60 _ZN7CHBListI12SMediaItem18E5clearEv=0x087d09ec _ZN7CHBListI12SMediaItem18E6resizeEiRKS0_=0x087d096c _ZN7CHBListI12STunerItem35E5clearEv=0x088227ec _ZN7CHBListI12STunerItem35E6resizeEiRKS0_=0x0882276c _ZN7CHBListI13SMmeListItem1E6resizeEiRKS0_=0x084387b4 _ZN7CHBListI13SMmeListItem1E7reserveEi=0x08438714 _ZN7CHBListI14CPIPodListItemE5clearEv=0x0878914c _ZN7CHBListI14CPIPodListItemE6resizeEiRKS0_=0x087890c8 _ZN7CHBListI19CPIPodSkipFolderRefE5clearEv=0x087b635c _ZN7CHBListI19CPIPodSkipFolderRefE6resizeEiRKS0_=0x087b62dc _ZN7CHBListI20CTracksessionMappingE5clearEv=0x087b0830 _ZN7CHBListI20CTracksessionMappingE6resizeEiRKS0_=0x087b07ac _ZN7CHBListI4E56dE5clearEv=0x0876f808 _ZN7CHBListI4E56dE6resizeEiRKS0_=0x0876f788 _ZN7CHBListI7SDeviceE5clearEv=0x0876fdc0 _ZN7CHBListI7SDeviceE6resizeEiRKS0_=0x0876fd40 _ZN7CHBListI9SLastModeE5clearEv=0x087b37d8 _ZN7CHBListI9SLastModeE6resizeEiRKS0_=0x087b3758 _ZN7SDeviceC1Ev=0x0918c594 _ZN7SDeviceD1Ev=0x0918c5fc _ZN9CHBStringD1Ev=0x08077774 _ZN9SLastModeC1Ev=0x087b2ba4 _ZN9SLastModeD1Ev=0x087b2b70 memcpy=0x08049910 */
#include "CHBList.h"

class CHBString {
public:
    ~CHBString();

private:
    int m_0;
};

struct SMmeListItem1 {
    char m_0[4];
};

class SAudioItem11 {
public:
    SAudioItem11();
    ~SAudioItem11();

private:
    int m_0[15];
};

class SAudioItem12 {
public:
    SAudioItem12();
    ~SAudioItem12();

private:
    int m_0[7];
};

class E56d {
public:
    E56d();
    ~E56d();

private:
    int m_0[14];
};

class CSyncRequest {
public:
    CSyncRequest();
    ~CSyncRequest();

private:
    int m_0[5];
};

class SDevice {
public:
    SDevice();
    ~SDevice();

private:
    int m_0[7];
};

class SMmeItem25 {
public:
    SMmeItem25();
    ~SMmeItem25();

private:
    int m_0[5];
};

class CPIPodListItem {
public:
    CPIPodListItem();
    ~CPIPodListItem();

private:
    int m_0[8];
};

class CTracksessionMapping {
public:
    CTracksessionMapping();

private:
    int m_0[3];
    CHBString m_text;
};

class SLastMode {
public:
    SLastMode();
    ~SLastMode();

private:
    int m_0[26];
};

class SMmeItem42 {
public:
    SMmeItem42();
    ~SMmeItem42();

private:
    int m_0[5];
};

class CPIPodSkipFolderRef {
public:
    CPIPodSkipFolderRef();
    ~CPIPodSkipFolderRef();

private:
    int m_0[13];
};

class SMediaItem18 {
public:
    SMediaItem18();
    ~SMediaItem18();

private:
    int m_0[5];
};

class STunerItem35 {
public:
    STunerItem35();

private:
    int m_0[2];
    CHBString m_text;
    int m_12[2];
};

extern template class CHBList<SMmeListItem1>;
extern template class CHBList<SAudioItem11>;
extern template class CHBList<SAudioItem12>;
extern template class CHBList<E56d>;
extern template class CHBList<CSyncRequest>;
extern template class CHBList<SDevice>;
extern template class CHBList<SMmeItem25>;
extern template class CHBList<CPIPodListItem>;
extern template class CHBList<CTracksessionMapping>;
extern template class CHBList<SLastMode>;
extern template class CHBList<SMmeItem42>;
extern template class CHBList<CPIPodSkipFolderRef>;
extern template class CHBList<SMediaItem18>;
extern template class CHBList<STunerItem35>;

template void CHBList<SMmeListItem1>::resize(int, const SMmeListItem1 &);
template void CHBList<SAudioItem11>::clear();
template void CHBList<SAudioItem12>::clear();
template void CHBList<E56d>::clear();
template void CHBList<CSyncRequest>::clear();
template void CHBList<SDevice>::clear();
template void CHBList<SMmeItem25>::clear();
template void CHBList<CPIPodListItem>::clear();
template void CHBList<CTracksessionMapping>::clear();
template void CHBList<SLastMode>::clear();
template void CHBList<SMmeItem42>::clear();
template void CHBList<CPIPodSkipFolderRef>::clear();
template void CHBList<SMediaItem18>::clear();
template void CHBList<STunerItem35>::clear();
