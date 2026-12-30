/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN15CHBNumberColumnC1Ev=0x08098974 _ZN11SMostItem24C1Ev=0x08099828 */

#include "CGPointerListBase.h"

class CHBNumberColumn : public CGPointerListBase {
public:
    CHBNumberColumn();
};

class SMostItem24 {
public:
    SMostItem24();

    int m_0;
    short m_4;
};

CHBNumberColumn::CHBNumberColumn()
{
    m_default = 0;
}

SMostItem24::SMostItem24()
{
    m_0 = 0;
    m_4 = 0;
}
