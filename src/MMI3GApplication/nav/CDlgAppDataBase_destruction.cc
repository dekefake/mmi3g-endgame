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

class CNavNosibForwarder_20 {
public:
    void forward() __asm__("FUN_08db88a8");

    char m_data0[8];
};

class CNavNosibForwarder_29 {
public:
    void forward2() __asm__("FUN_08dbf070");

    char m_data0[8];
};

class CNavNosibForwarder_28 {
public:
    void forward3() __asm__("FUN_08dbf038");

    char m_data0[8];
};

class CNavNosibForwarder_21 {
public:
    void forward4() __asm__("FUN_08db88e0");

    char m_data0[8];
};

class CNavNosibForwarder_27 {
public:
    void forward5() __asm__("FUN_08dbf000");

    char m_data0[8];
};

class CNavNosibForwarder_10 {
public:
    void forward6() __asm__("FUN_08db8678");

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
    CNavNosibForwarder_10 m_16;
    CNavNosibForwarder_27 m_24;
    CNavNosibForwarder_21 m_32;
    CNavNosibForwarder_28 m_40;
    CNavNosibForwarder_29 m_48;
    CNavNosibForwarder_20 m_56;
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
    CNavNosibForwarder_20 m_12;
    SNavStringHolder7 m_20;
};

CDlgAppDataBase::~CDlgAppDataBase()
{
    m_68.reset0();
    m_64.reset02();
    m_56.forward();
    m_48.forward2();
    m_40.forward3();
    m_32.forward4();
    m_24.forward5();
    m_16.forward6();
    m_8.forward7();
    forward8();
}

CDlgDbidDataBase::~CDlgDbidDataBase()
{
    m_20.reset02();
    m_12.forward();
    m_8.reset03();
    forward9();
}
