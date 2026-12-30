/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN13CHBFlagColumnC1Ev=0x081a9694 */

#include "CGPointerListBase.h"

class CHBFlagColumn : public CGPointerListBase {
public:
    CHBFlagColumn();
};

CHBFlagColumn::CHBFlagColumn()
{
    m_default = 0;
}
