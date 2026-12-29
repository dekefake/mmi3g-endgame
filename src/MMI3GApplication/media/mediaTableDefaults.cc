/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10SMediaItemC1Ev=0x083d19d4 _ZN10SMediaItemD1Ev=0x083d1964 _ZN10SMediaItemaSERKS_=0x083d1a3c _ZNK8CHBTableI10SMediaItemE7indexOfERKS0_=0x083d1e6c _ZN8CHBTableI10SMediaItemEixEi=0x083d19f0 _ZN8CHBTableI10SMediaItemE6appendERKS0_=0x083d20ac _ZN8CHBTableI10SMediaItemE13insertDefaultEv=0x083d2120 */
#include "../object/CHBTable.h"

class SMediaItem {
public:
    SMediaItem();
    ~SMediaItem();
    SMediaItem &operator=(const SMediaItem &other);

    int m_data[6];
};

template void CHBTable<SMediaItem>::insertDefault();
