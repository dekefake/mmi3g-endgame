/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN15CBrowserInitObjC1Ev=0x083a8d24 _ZN17CBrowserInitObj_2C1Ev=0x083be468 _ZN17CBrowserInitObj_3C1Ev=0x083be488 _ZN17CBrowserInitObj_4C1Ev=0x083bfc54 _ZN17CBrowserInitObj_5C1Ev=0x083bfc74 _ZN17CBrowserInitObj_6C1Ev=0x083bfc94 _ZN17CBrowserInitObj_7C1Ev=0x083bfcb4 _ZN14SBrowserRecordC1Ev=0x08f77094 */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CBrowserInitObj : public CGPointerListBase {
public:
    CBrowserInitObj();
    int m_12;
};

class CBrowserInitObj_2 : public CGPointerListBase {
public:
    CBrowserInitObj_2();
    int m_12;
};

class CBrowserInitObj_3 : public CGPointerListBase {
public:
    CBrowserInitObj_3();
    int m_12;
};

class CBrowserInitObj_4 : public CGPointerListBase {
public:
    CBrowserInitObj_4();
    int m_12;
};

class CBrowserInitObj_5 : public CGPointerListBase {
public:
    CBrowserInitObj_5();
    int m_12;
};

class CBrowserInitObj_6 : public CGPointerListBase {
public:
    CBrowserInitObj_6();
    int m_12;
};

class CBrowserInitObj_7 : public CGPointerListBase {
public:
    CBrowserInitObj_7();
    int m_12;
};

struct SBrowserRecord {
    SBrowserRecord();

    int m_0;
    int m_4;
    int m_8;
};
CBrowserInitObj::CBrowserInitObj() : m_12(0)
{
}

CBrowserInitObj_2::CBrowserInitObj_2() : m_12(0)
{
}

CBrowserInitObj_3::CBrowserInitObj_3() : m_12(0)
{
}

CBrowserInitObj_4::CBrowserInitObj_4() : m_12(0)
{
}

CBrowserInitObj_5::CBrowserInitObj_5() : m_12(0)
{
}

CBrowserInitObj_6::CBrowserInitObj_6() : m_12(0)
{
}

CBrowserInitObj_7::CBrowserInitObj_7() : m_12(0)
{
}

SBrowserRecord::SBrowserRecord() : m_0(0), m_4(0), m_8(0)
{
}
