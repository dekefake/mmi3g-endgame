/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9SMostItemC1Ev=0x0808e960 _ZN9SMostItemD1Ev=0x0808e976 _ZN9SMostItemaSERKS_=0x0808ea4e _ZNK8CHBTableI9SMostItemE7indexOfERKS0_=0x0808ff68 _ZN8CHBTableI9SMostItemEixEi=0x0808ee14 _ZN8CHBTableI9SMostItemE6appendERKS0_=0x080913a0 _ZN8CHBTableI9SMostItemE13insertDefaultEv=0x08091414 _ZN10SMostItem2C1Ev=0x081a9884 _ZN10SMostItem2D1Ev=0x081a989a _ZN10SMostItem2aSERKS_=0x081abecc _ZNK8CHBTableI10SMostItem2E7indexOfERKS0_=0x081abe30 _ZN8CHBTableI10SMostItem2EixEi=0x081a9a00 _ZN8CHBTableI10SMostItem2E6appendERKS0_=0x081ac198 _ZN8CHBTableI10SMostItem2E13insertDefaultEv=0x08c6f088 */
#include "../object/CHBTable.h"

class SMostItem {
public:
    SMostItem();
    ~SMostItem();
    SMostItem &operator=(const SMostItem &other);

    int m_data[2];
};

class SMostItem2 {
public:
    SMostItem2();
    ~SMostItem2();
    SMostItem2 &operator=(const SMostItem2 &other);

    int m_data[2];
};

template void CHBTable<SMostItem>::insertDefault();

template void CHBTable<SMostItem2>::insertDefault();
