/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN13SMostElement1D1Ev=0x08065b10 _ZN7CHBListI13SMostElement1ED1Ev=0x080663d8 _ZN13SMostElement2D1Ev=0x08068398 _ZN7CHBListI13SMostElement2ED1Ev=0x080683a8 _ZN13SMostElement3D1Ev=0x0806439c _ZN7CHBListI13SMostElement3ED1Ev=0x080687e4 _ZN12CHBLogDevKeyD1Ev=0x08065ac6 _ZN7CHBListI12CHBLogDevKeyED1Ev=0x0808da64 _ZN18CHBLogDevKindEntryD1Ev=0x0808da56 _ZN7CHBListI18CHBLogDevKindEntryED1Ev=0x0808dad4 _ZN13SMostElement6D1Ev=0x0808ea32 _ZN7CHBListI13SMostElement6ED1Ev=0x0808eac4 _ZN13SMostElement7D1Ev=0x0808e952 _ZN7CHBListI13SMostElement7ED1Ev=0x0808eb1c _ZN13SMostElement8D1Ev=0x0808ea40 _ZN7CHBListI13SMostElement8ED1Ev=0x0808eb74 _ZN13SMostElement9D1Ev=0x08096b66 _ZN7CHBListI13SMostElement9ED1Ev=0x08096b74 _ZN18CHBParameterRecordD1Ev=0x080a17d8 _ZN7CHBListI18CHBParameterRecordED1Ev=0x080a1810 _ZN14SMostElement10D1Ev=0x08099598 _ZN7CHBListI14SMostElement10ED1Ev=0x080a24d8 _ZN14SMostElement14D1Ev=0x080a24a2 _ZN7CHBListI14SMostElement14ED1Ev=0x080a7584 _ZN14SMostElement15D1Ev=0x080a24ca _ZN7CHBListI14SMostElement15ED1Ev=0x080a75dc _ZN14SMostElement16D1Ev=0x080ac646 _ZN7CHBListI14SMostElement16ED1Ev=0x080ad124 _ZN14SMostElement18D1Ev=0x081c4010 _ZN7CHBListI14SMostElement18ED1Ev=0x081c4048 _ZN14SMostElement20D1Ev=0x08c59d4e _ZN7CHBListI14SMostElement20ED1Ev=0x08c59d5c _ZN14SMostElement21D1Ev=0x08c63ebe _ZN7CHBListI14SMostElement21ED1Ev=0x08c63ecc _ZN14SMostElement22D1Ev=0x08c65a3a _ZN7CHBListI14SMostElement22ED1Ev=0x08c66f7c _ZN14SMostElement23D1Ev=0x08c69752 _ZN7CHBListI14SMostElement23ED1Ev=0x08c69760 _ZN14SMostElement24D1Ev=0x08c6aada _ZN7CHBListI14SMostElement24ED1Ev=0x08c6aae8 _ZN14SMostElement25D1Ev=0x08c6c4ea _ZN7CHBListI14SMostElement25ED1Ev=0x08c6c4f8 _ZN14SMostElement26D1Ev=0x081a989a _ZN7CHBListI14SMostElement26ED1Ev=0x08c6e798 _ZN14SMostElement27D1Ev=0x08c7dcae _ZN7CHBListI14SMostElement27ED1Ev=0x08c7dcbc _ZN14SMostElement28D1Ev=0x08c7f786 _ZN7CHBListI14SMostElement28ED1Ev=0x08c7f794 _ZN14SMostElement29D1Ev=0x08c813d2 _ZN7CHBListI14SMostElement29ED1Ev=0x08c813e0 _ZN14SMostElement30D1Ev=0x08c8271e _ZN7CHBListI14SMostElement30ED1Ev=0x08c8272c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMostElement1 {
    ~SMostElement1();

    int m_data[2];
};

template CHBList<SMostElement1>::~CHBList();

struct SMostElement2 {
    ~SMostElement2();

    int m_data[2];
};

template CHBList<SMostElement2>::~CHBList();

struct SMostElement3 {
    ~SMostElement3();

    int m_data[2];
};

template CHBList<SMostElement3>::~CHBList();

struct CHBLogDevKey {
    ~CHBLogDevKey();

    int m_data[2];
};

template CHBList<CHBLogDevKey>::~CHBList();

struct CHBLogDevKindEntry {
    ~CHBLogDevKindEntry();

    int m_data[2];
};

template CHBList<CHBLogDevKindEntry>::~CHBList();

struct SMostElement6 {
    ~SMostElement6();

    int m_data[2];
};

template CHBList<SMostElement6>::~CHBList();

struct SMostElement7 {
    ~SMostElement7();

    int m_data[2];
};

template CHBList<SMostElement7>::~CHBList();

struct SMostElement8 {
    ~SMostElement8();

    int m_data[2];
};

template CHBList<SMostElement8>::~CHBList();

struct SMostElement9 {
    ~SMostElement9();

    int m_data[2];
};

template CHBList<SMostElement9>::~CHBList();

struct CHBParameterRecord {
    ~CHBParameterRecord();

    int m_data[5];
};

template CHBList<CHBParameterRecord>::~CHBList();

struct SMostElement10 {
    ~SMostElement10();

    int m_data[2];
};

template CHBList<SMostElement10>::~CHBList();

struct SMostElement14 {
    ~SMostElement14();

    int m_data[3];
};

template CHBList<SMostElement14>::~CHBList();

struct SMostElement15 {
    ~SMostElement15();

    int m_data[3];
};

template CHBList<SMostElement15>::~CHBList();

struct SMostElement16 {
    ~SMostElement16();

    int m_data[3];
};

template CHBList<SMostElement16>::~CHBList();

struct SMostElement18 {
    ~SMostElement18();

    int m_data[6];
};

template CHBList<SMostElement18>::~CHBList();

struct SMostElement20 {
    ~SMostElement20();

    int m_data[2];
};

template CHBList<SMostElement20>::~CHBList();

struct SMostElement21 {
    ~SMostElement21();

    int m_data[2];
};

template CHBList<SMostElement21>::~CHBList();

struct SMostElement22 {
    ~SMostElement22();

    int m_data[2];
};

template CHBList<SMostElement22>::~CHBList();

struct SMostElement23 {
    ~SMostElement23();

    int m_data[2];
};

template CHBList<SMostElement23>::~CHBList();

struct SMostElement24 {
    ~SMostElement24();

    int m_data[2];
};

template CHBList<SMostElement24>::~CHBList();

struct SMostElement25 {
    ~SMostElement25();

    int m_data[2];
};

template CHBList<SMostElement25>::~CHBList();

struct SMostElement26 {
    ~SMostElement26();

    int m_data[2];
};

template CHBList<SMostElement26>::~CHBList();

struct SMostElement27 {
    ~SMostElement27();

    int m_data[2];
};

template CHBList<SMostElement27>::~CHBList();

struct SMostElement28 {
    ~SMostElement28();

    int m_data[2];
};

template CHBList<SMostElement28>::~CHBList();

struct SMostElement29 {
    ~SMostElement29();

    int m_data[2];
};

template CHBList<SMostElement29>::~CHBList();

struct SMostElement30 {
    ~SMostElement30();

    int m_data[2];
};

template CHBList<SMostElement30>::~CHBList();
