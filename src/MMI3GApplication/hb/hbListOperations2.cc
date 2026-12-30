/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZN7CHBListI8SHbWord1EC1Ei=0x08099550 _ZdaPv=0x0807e79c _ZN11SHbElement1D1Ev=0x080e8c24 _ZN7CHBListI11SHbElement1ED1Ev=0x080e8c58 _ZN11SHbElement2D1Ev=0x0833edd4 _ZN7CHBListI11SHbElement2ED1Ev=0x08da9c28 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SHbWord1 {
    int m_value;
};
template CHBList<SHbWord1>::CHBList(int capacity);

struct SHbElement1 {
    ~SHbElement1();
    char m_data[196];
};
template CHBList<SHbElement1>::~CHBList();

struct SHbElement2 {
    ~SHbElement2();
    char m_data[136];
};
template CHBList<SHbElement2>::~CHBList();
