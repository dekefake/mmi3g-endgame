/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memset=0x0804b7cc _ZN7CHBListI10CTVServiceEC1Ev=0x089af1fc _ZN10CTVServiceC1Ev=0x0907c9a8 _ZN7CHBListI25CBluetoothServiceInstanceEC1Ev=0x089d0860 _ZN25CBluetoothServiceInstanceC1Ev=0x089cd4a0 _ZN7CHBListI20CGNavDevAbbreviationEC1Ev=0x08d9cdac _ZN20CGNavDevAbbreviationC1Ev=0x08d9cd6c _ZN7CHBListI13CGTmcPositionEC1Ev=0x0934973c _ZN13CGTmcPositionC1Ev=0x09349564 _ZN7CHBListI16CGMapTrafficAreaEC1Ev=0x0856cbc8 _ZN16CGMapTrafficAreaC1Ev=0x08d65b54 _ZN7CHBListI16CTmcMessageStateEC1Ev=0x080d5024 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

extern "C" void *memset(void *data, int value, unsigned int size);

struct CTVService {
    CTVService();
    int m_0[10];
};

template CHBList<CTVService>::CHBList();

struct CBluetoothServiceInstance {
    CBluetoothServiceInstance();
    int m_0[10];
};

template CHBList<CBluetoothServiceInstance>::CHBList();

struct CGNavDevAbbreviation {
    CGNavDevAbbreviation();
    int m_0[10];
};

template CHBList<CGNavDevAbbreviation>::CHBList();

struct CGTmcPosition {
    CGTmcPosition();
    int m_0[10];
};

template CHBList<CGTmcPosition>::CHBList();

struct CGMapTrafficArea {
    CGMapTrafficArea();
    int m_0[10];
};

template CHBList<CGMapTrafficArea>::CHBList();

struct CTmcMessageState {
    CTmcMessageState() { memset(this, 0, sizeof(*this)); }
    int m_0[4];
};

template CHBList<CTmcMessageState>::CHBList();
