/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZN7CHBListI17SAddressbookWord1EC1Ei=0x08069378 _ZN7CHBListI17SAddressbookWord2EC1Ei=0x08882de0 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SAddressbookWord1 {
    int m_value;
};
template CHBList<SAddressbookWord1>::CHBList(int capacity);

struct SAddressbookWord2 {
    int m_value;
};
template CHBList<SAddressbookWord2>::CHBList(int capacity);
