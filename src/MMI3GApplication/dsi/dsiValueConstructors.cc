/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SDsiRecordC1Ev=0x086fc3b4 _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN11CDsiInitObjC1Ev=0x086ff10c */

struct SDsiRecord {
    SDsiRecord();

    int m_0;
    int m_4;
};

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CDsiInitObj : public CGPointerListBase {
public:
    CDsiInitObj();
    int m_12;
};

SDsiRecord::SDsiRecord() : m_0(0), m_4(0)
{
}

CDsiInitObj::CDsiInitObj() : m_12(0)
{
}
