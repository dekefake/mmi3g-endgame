/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SMapviewerItemC1Ev=0x08d0d4f0 _ZN14SMapviewerItemD1Ev=0x08d0d518 _ZN14SMapviewerItemaSERKS_=0x08d0d530 _ZNK8CHBTableI14SMapviewerItemE7indexOfERKS0_=0x08d0d760 _ZN8CHBTableI14SMapviewerItemEixEi=0x08d0d680 _ZN8CHBTableI14SMapviewerItemE6appendERKS0_=0x08d0da5c _ZN8CHBTableI14SMapviewerItemE13insertDefaultEv=0x08d0dae8 _ZN15SMapviewerItem2C1Ev=0x08d149a0 _ZN15SMapviewerItem2D1Ev=0x08d131f8 _ZN15SMapviewerItem2aSERKS_=0x08d149fc _ZNK8CHBTableI15SMapviewerItem2E7indexOfERKS0_=0x08d18774 _ZN8CHBTableI15SMapviewerItem2EixEi=0x08d14610 _ZN8CHBTableI15SMapviewerItem2E6appendERKS0_=0x08d18a68 _ZN8CHBTableI15SMapviewerItem2E13insertDefaultEv=0x08d18aec _ZN15SMapviewerItem3C1Ev=0x09274350 _ZN15SMapviewerItem3D1Ev=0x09274366 _ZN15SMapviewerItem3aSERKS_=0x09274374 _ZNK8CHBTableI15SMapviewerItem3E7indexOfERKS0_=0x09274b2c _ZN8CHBTableI15SMapviewerItem3EixEi=0x08d37a70 _ZN8CHBTableI15SMapviewerItem3E6appendERKS0_=0x09274bb0 _ZN8CHBTableI15SMapviewerItem3E13insertDefaultEv=0x09274c54 _ZN15SMapviewerItem4C1Ev=0x09274390 _ZN15SMapviewerItem4D1Ev=0x092743a6 _ZN15SMapviewerItem4aSERKS_=0x092743b4 _ZNK8CHBTableI15SMapviewerItem4E7indexOfERKS0_=0x09274cb8 _ZN8CHBTableI15SMapviewerItem4EixEi=0x092744b8 _ZN8CHBTableI15SMapviewerItem4E6appendERKS0_=0x09274f00 _ZN8CHBTableI15SMapviewerItem4E13insertDefaultEv=0x09274f84 */
#include "../object/CHBTable.h"

class SMapviewerItem {
public:
    SMapviewerItem();
    ~SMapviewerItem();
    SMapviewerItem &operator=(const SMapviewerItem &other);

    int m_data[2];
};

class SMapviewerItem2 {
public:
    SMapviewerItem2();
    ~SMapviewerItem2();
    SMapviewerItem2 &operator=(const SMapviewerItem2 &other);

    int m_data[6];
};

class SMapviewerItem3 {
public:
    SMapviewerItem3();
    ~SMapviewerItem3();
    SMapviewerItem3 &operator=(const SMapviewerItem3 &other);

    int m_data[2];
};

class SMapviewerItem4 {
public:
    SMapviewerItem4();
    ~SMapviewerItem4();
    SMapviewerItem4 &operator=(const SMapviewerItem4 &other);

    int m_data[2];
};

template void CHBTable<SMapviewerItem>::insertDefault();

template void CHBTable<SMapviewerItem2>::insertDefault();

template void CHBTable<SMapviewerItem3>::insertDefault();

template void CHBTable<SMapviewerItem4>::insertDefault();
