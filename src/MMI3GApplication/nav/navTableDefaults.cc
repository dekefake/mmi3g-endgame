/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8SNavItemC1Ev=0x08152f3c _ZN8SNavItemD1Ev=0x08152f58 _ZN8SNavItemaSERKS_=0x081574b0 _ZNK8CHBTableI8SNavItemE7indexOfERKS0_=0x08156fc8 _ZN8CHBTableI8SNavItemEixEi=0x081537bc _ZN8CHBTableI8SNavItemE6appendERKS0_=0x0815b25c _ZN8CHBTableI8SNavItemE13insertDefaultEv=0x0815b2d0 _ZN9SNavItem2C1Ev=0x081c8f28 _ZN9SNavItem2D1Ev=0x081c424c _ZN9SNavItem2aSERKS_=0x081c8e48 _ZNK8CHBTableI9SNavItem2E7indexOfERKS0_=0x081c933c _ZN8CHBTableI9SNavItem2EixEi=0x081c8f44 _ZN8CHBTableI9SNavItem2E6appendERKS0_=0x081ca470 _ZN8CHBTableI9SNavItem2E13insertDefaultEv=0x081ca4e4 */
#include "../object/CHBTable.h"

class SNavItem {
public:
    SNavItem();
    ~SNavItem();
    SNavItem &operator=(const SNavItem &other);

    int m_data[7];
};

class SNavItem2 {
public:
    SNavItem2();
    ~SNavItem2();
    SNavItem2 &operator=(const SNavItem2 &other);

    int m_data[7];
};

template void CHBTable<SNavItem>::insertDefault();

template void CHBTable<SNavItem2>::insertDefault();
