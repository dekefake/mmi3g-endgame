/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListI12SBtListItem1ED1Ev=0x08732410 _ZN7CHBListI12SBtListItem2ED1Ev=0x087328e8 _ZN7CHBListI12SBtListItem3ED1Ev=0x08732aa0 _ZN7CHBListI12SBtListItem4ED1Ev=0x08962d38 */
#include "CHBList.h"
#include "CHBString.h"

struct SBtListItem1 {
    char m_a[8];
    CHBString m_s;
    char m_pad[4];
};
template CHBList<SBtListItem1>::~CHBList();

struct SBtListItem2 {
    char m_a[8];
    CHBString m_s;
    char m_pad[4];
};
template CHBList<SBtListItem2>::~CHBList();

struct SBtListItem3 {
    char m_a[8];
    CHBString m_s;
    char m_pad[4];
};
template CHBList<SBtListItem3>::~CHBList();

struct SBtListItem4 {
    char m_a[12];
    CHBString m_s;
    char m_pad[0];
};
template CHBList<SBtListItem4>::~CHBList();
