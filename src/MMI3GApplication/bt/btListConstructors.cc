/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN11SBtElement1C1Ev=0x08f60560 _Znaj=0x0807e760 _ZN7CHBListI11SBtElement1EC1Ei=0x08f6057c _ZN12CHBSqlColumnC1Ev=0x08f5b138 _ZN7CHBListI12CHBSqlColumnEC1Ei=0x08f60f9c _ZN21CHBDmsTransactionStepC1Ev=0x08f61b94 _ZN7CHBListI21CHBDmsTransactionStepEC1Ei=0x08f61f6c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SBtElement1 {
    SBtElement1();
    ~SBtElement1();

    int m_data[2];
};

template CHBList<SBtElement1>::CHBList(int capacity);

struct CHBSqlColumn {
    CHBSqlColumn();
    ~CHBSqlColumn();

    int m_data[4];
};

template CHBList<CHBSqlColumn>::CHBList(int capacity);

struct CHBDmsTransactionStep {
    CHBDmsTransactionStep();
    ~CHBDmsTransactionStep();

    int m_data[3];
};

template CHBList<CHBDmsTransactionStep>::CHBList(int capacity);
