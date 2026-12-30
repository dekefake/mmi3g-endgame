/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZN7CHBListI11SBtListPtr1EC1Ei=0x0840ee74 _ZN7CHBListI11SBtListPtr2EC1Ei=0x0840eea4 _ZN7CHBListI11SBtListPtr3EC1Ei=0x0840eed4 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SBtListPtr1 {
    int m_value;
};
template CHBList<SBtListPtr1>::CHBList(int capacity);

struct SBtListPtr2 {
    int m_value;
};
template CHBList<SBtListPtr2>::CHBList(int capacity);

struct SBtListPtr3 {
    int m_value;
};
template CHBList<SBtListPtr3>::CHBList(int capacity);
