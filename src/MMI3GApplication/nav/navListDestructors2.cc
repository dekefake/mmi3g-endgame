/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI13SNavListItem1ED1Ev=0x0806ecb8 _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListI13SNavListItem2ED1Ev=0x08daf504 _ZN7CHBListI13SNavListItem3ED1Ev=0x08dbbc34 */
#include "CHBList.h"
#include "CHBString.h"

struct SNavListItem1 { ~SNavListItem1() {} int m_d[4]; };
template CHBList<SNavListItem1>::~CHBList();

struct SNavListItem2 {
    char m_a[4];
    CHBString m_s;
    char m_pad[8];
};
template CHBList<SNavListItem2>::~CHBList();

struct SNavListItem3 {
    char m_a[4];
    CHBString m_s;
    char m_pad[8];
};
template CHBList<SNavListItem3>::~CHBList();
