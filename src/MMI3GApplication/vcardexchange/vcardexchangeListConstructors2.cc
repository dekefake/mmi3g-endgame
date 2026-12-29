/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZN7CHBListI19SVCardExchangeWord1EC1Ei=0x088a204c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SVCardExchangeWord1 {
    int m_value;
};
template CHBList<SVCardExchangeWord1>::CHBList(int capacity);
