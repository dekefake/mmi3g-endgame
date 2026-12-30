/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9SSwdlItemC1Ev=0x0865bcac _ZN9SSwdlItemD1Ev=0x0865bcc8 _ZN9SSwdlItemaSERKS_=0x0865bce0 _ZNK8CHBTableI9SSwdlItemE7indexOfERKS0_=0x0865f834 _ZN8CHBTableI9SSwdlItemEixEi=0x0865c7e0 _ZN8CHBTableI9SSwdlItemE6appendERKS0_=0x0866377c _ZN8CHBTableI9SSwdlItemE13insertDefaultEv=0x086637f0 */
#include "../object/CHBTable.h"

class SSwdlItem {
public:
    SSwdlItem();
    ~SSwdlItem();
    SSwdlItem &operator=(const SSwdlItem &other);

    int m_data[4];
};

template void CHBTable<SSwdlItem>::insertDefault();
