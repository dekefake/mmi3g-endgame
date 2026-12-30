/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10SDsiRecordC1Ev=0x086fc3b4 _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN11CDsiInitObjC1Ev=0x086ff10c */

#include "CGPointerListBase.h"

struct SDsiRecord {
    SDsiRecord();

    int m_0;
    int m_4;
};

class CDsiInitObj : public CGPointerListBase {
public:
    CDsiInitObj();
};

SDsiRecord::SDsiRecord() : m_0(0), m_4(0)
{
}

CDsiInitObj::CDsiInitObj()
{
    m_default = 0;
}
