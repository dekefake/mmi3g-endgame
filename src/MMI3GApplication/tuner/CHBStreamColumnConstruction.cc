/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN15CHBStringColumnC1Ev=0x081b8ff4 _ZN15CHBStreamColumnC1Ev=0x081b9014 */

#include "CGPointerListBase.h"

class CHBStreamColumn : public CGPointerListBase {
public:
    CHBStreamColumn();
};

class CHBStringColumn : public CGPointerListBase {
public:
    CHBStringColumn();
};

CHBStringColumn::CHBStringColumn()
{
    m_default = 0;
}

CHBStreamColumn::CHBStreamColumn()
{
    m_default = 0;
}
