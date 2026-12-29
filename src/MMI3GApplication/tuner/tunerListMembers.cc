/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CDABEnsembleD1Ev=0x088adbfc _ZN7CHBListI12CDABEnsembleED1Ev=0x09168390 _ZN7CHBListI15STunerListItem1ED1Ev=0x0912a694 _ZN7CHBListI15STunerListItem2ED1Ev=0x091b8100 _ZN9CHBStringD1Ev=0x08077774 _ZdaPv=0x0807e79c */
#include "CHBSortedList.h"
#include "CHBString.h"

struct STunerListItem1 {
    CHBString m_0;
    int m_4[3];
};
template CHBList<STunerListItem1>::~CHBList();

struct CDABEnsemble {
    ~CDABEnsemble();

    int m_0[4];
};
template CHBList<CDABEnsemble>::~CHBList();

struct STunerListItem2 {
    CHBString m_0;
    int m_4[3];
};
template CHBList<STunerListItem2>::~CHBList();
