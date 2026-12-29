/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN17SSmsElement1ValueD1Ev=0x08962d38 _ZN7CHBListI12SSmsElement1ED1Ev=0x08962d90 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SSmsElement1Value {
    ~SSmsElement1Value();

    int m_data[7];
};

struct SSmsElement1 {
    int m_key[4];
    SSmsElement1Value m_value;
};

template CHBList<SSmsElement1>::~CHBList();
