/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SDiagListItem1D1Ev=0x093a7a48 _ZN16CDiagNotifyEntryD1Ev=0x093b4134 _ZN19CRBDiagOutputsEntryD1Ev=0x093a5f7c _ZN7CHBListI14SDiagListItem1ED1Ev=0x093a7a60 _ZN7CHBListI16CDiagNotifyEntryED1Ev=0x093b4144 _ZN7CHBListI19CRBDiagOutputsEntryED1Ev=0x093a5fc0 _ZdaPv=0x0807e79c */
#include "CHBSortedList.h"

struct SDiagListItem1 {
    ~SDiagListItem1();

    int m_0[6];
};
template CHBList<SDiagListItem1>::~CHBList();

struct CDiagNotifyEntry {
    ~CDiagNotifyEntry();

    int m_0[2];
};
template CHBList<CDiagNotifyEntry>::~CHBList();

struct CRBDiagOutputsEntry {
    ~CRBDiagOutputsEntry();

    int m_0[2];
};
template CHBList<CRBDiagOutputsEntry>::~CHBList();
