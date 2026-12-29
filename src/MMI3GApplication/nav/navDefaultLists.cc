/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CGrammarNodeRefC1Ei=0x08e5b9fc _ZN7CHBListI11SFieldPItemEC1Ev=0x0856a288 _ZN7CHBListI15CGrammarNodeRefEC1Ev=0x08e5c140 memset=0x0804b7cc */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

extern "C" void *memset(void *dst, int value, unsigned size);

struct SFieldPItem {
    SFieldPItem() { memset(this, 0, sizeof(*this)); }

    char m_data[16];
};

struct CGrammarNodeRef {
    CGrammarNodeRef(int value = 0);
};

template CHBList<SFieldPItem>::CHBList();
template CHBList<CGrammarNodeRef>::CHBList();
