/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN23SProfilemanagerElement1C1Ev=0x0832cfb4 _Znaj=0x0807e760 _ZN7CHBListI23SProfilemanagerElement1EC1Ei=0x08f5ccd8 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SProfilemanagerElement1 {
    SProfilemanagerElement1();
    ~SProfilemanagerElement1();

    int m_data[2];
};

template CHBList<SProfilemanagerElement1>::CHBList(int capacity);
