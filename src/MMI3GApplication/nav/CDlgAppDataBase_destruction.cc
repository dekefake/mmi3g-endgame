/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CDlgAppDataBaseD1Ev=0x08dbf134 _ZN16CDlgDbidDataBaseD1Ev=0x08dc28d4 */

class CGSNavAppAccessData {
public:
    void reset0() __asm__("FUN_08dbf09a");

    char m_data[4];
};

class SNavStringHolder7 {
public:
    void reset02() __asm__("FUN_08db89b2");

    char m_data0[4];
};

class CDlgPoiDataBase {
public:
    void forward3() __asm__("FUN_08db88a8");

    char m_data0[8];
};

class CDlgAppDataBaseMember48 {
public:
    void noop() __asm__("FUN_08dbf070");

    char m_data0[8];
};

class CDlgAppDataBaseMember40 {
public:
    void noop() __asm__("FUN_08dbf038");

    char m_data0[8];
};

class CSNavDialogueCurrentLDBase {
public:
    void noop() __asm__("FUN_08db88e0");

    char m_data0[8];
};

class CNavNosibForwarder_27 {
public:
    void forward5() __asm__("FUN_08dbf000");

    char m_data0[8];
};

class CSNavDialoguePositionBase {
public:
    void forward7() __asm__("FUN_08db8678");

    char m_data0[8];
};

class CNavNosibForwarder_25 {
public:
    void forward7() __asm__("FUN_08db8a90");

    char m_data0[8];
};

class CDlgAppDataBase {
public:
    ~CDlgAppDataBase();
    void forward8() __asm__("FUN_08dbefc8");

    char m_unused0[8];
    CNavNosibForwarder_25 m_8;
    CSNavDialoguePositionBase m_16;
    CNavNosibForwarder_27 m_24;
    CSNavDialogueCurrentLDBase m_32;
    CDlgAppDataBaseMember40 m_40;
    CDlgAppDataBaseMember48 m_48;
    CDlgPoiDataBase m_56;
    SNavStringHolder7 m_64;
    CGSNavAppAccessData m_68;
};

class CGSNavFileData {
public:
    void reset03() __asm__("FUN_08dc04f6");

    char m_data0[4];
};

class CDlgDbidDataBase {
public:
    ~CDlgDbidDataBase();
    void forward9() __asm__("FUN_08dc287c");

    char m_unused0[8];
    CGSNavFileData m_8;
    CDlgPoiDataBase m_12;
    SNavStringHolder7 m_20;
};

CDlgAppDataBase::~CDlgAppDataBase()
{
    m_68.reset0();
    m_64.reset02();
    m_56.forward3();
    m_48.noop();
    m_40.noop();
    m_32.noop();
    m_24.forward5();
    m_16.forward7();
    m_8.forward7();
    forward8();
}

CDlgDbidDataBase::~CDlgDbidDataBase()
{
    m_20.reset02();
    m_12.forward3();
    m_8.reset03();
    forward9();
}
