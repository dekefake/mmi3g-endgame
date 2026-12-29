/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9SDiagItemaSERKS_=0x093b46e4 _ZN7CHBListI9SDiagItemE6removeEii=0x093b4704 */
#include "CHBList.h"

class SDiagItem {
public:
    SDiagItem &operator=(const SDiagItem &other);

    int m_data[2];
};

template void CHBList<SDiagItem>::remove(int first, int last);
