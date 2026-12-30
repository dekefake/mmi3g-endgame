/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CDlgPoiDataBaseD1Ev=0x08dc1f7c */

class CGSNavFileData {
public:
    void reset0() __asm__("FUN_08dc04f6");

    char m_data[4];
};

class SNavStringHolder7 {
public:
    void reset02() __asm__("FUN_08db89b2");

    char m_data0[4];
};

class CDlgPoiDataBaseMember16 {
public:
    void noop() __asm__("FUN_08dc1f18");

    char m_data0[8];
};

class CSNavDialogueCurrentLDBase {
public:
    void noop() __asm__("FUN_08db88e0");

    char m_data0[8];
};

class CDlgPoiDataBase {
public:
    ~CDlgPoiDataBase();
    void forward3() __asm__("FUN_08db88a8");

    char m_unused0[8];
    CSNavDialogueCurrentLDBase m_8;
    CDlgPoiDataBaseMember16 m_16;
    SNavStringHolder7 m_24;
    CGSNavFileData m_28;
};

CDlgPoiDataBase::~CDlgPoiDataBase()
{
    m_28.reset0();
    m_24.reset02();
    m_16.noop();
    m_8.noop();
    forward3();
}
