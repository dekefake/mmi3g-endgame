/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN21CSNavDialogueFileBaseD1Ev=0x08dc0578 _ZN25CSNavDialoguePositionBaseD1Ev=0x08dc4f28 */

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

class CNavNosibForwarder_27 {
public:
    void forward() __asm__("FUN_08dbf000");

    char m_data0[8];
};

class CDlgAppDataBase {
public:
    void forward8() __asm__("FUN_08dbefc8");

    char m_data0[8];
};

class CNavNosibForwarder_25 {
public:
    void forward3() __asm__("FUN_08db8a90");

    char m_data0[8];
};

class CDlgPoiDataBase {
public:
    void forward3() __asm__("FUN_08db88a8");

    char m_data0[8];
};

class CSNavDialogueFileBase {
public:
    ~CSNavDialogueFileBase();
    void forward5() __asm__("FUN_08dc04cc");

    char m_unused0[8];
    CDlgPoiDataBase m_8;
    CNavNosibForwarder_25 m_16;
    CDlgAppDataBase m_24;
    CNavNosibForwarder_27 m_32;
    SNavStringHolder7 m_40;
    SNavStringHolder7 m_44;
    CGSNavFileData m_48;
};

class SNavStringHolder9 {
public:
    void reset03() __asm__("FUN_08db8a5e");

    char m_data[4];
};

class CSNavHmiTriggerBase {
public:
    void noop() __asm__("FUN_08db703e");

    char m_data0[4];
};

class CGSNavData {
public:
    void noop() __asm__("FUN_08db8640");

    char m_data0[8];
};

class CSNavDialoguePositionBase {
public:
    ~CSNavDialoguePositionBase();
    void forward7() __asm__("FUN_08db8678");

    char m_unused0[8];
    CGSNavData m_8;
    CSNavHmiTriggerBase m_16;
    CDlgPoiDataBase m_20;
    SNavStringHolder7 m_28;
    SNavStringHolder9 m_32;
};

CSNavDialogueFileBase::~CSNavDialogueFileBase()
{
    m_48.reset0();
    m_44.reset02();
    m_40.reset02();
    m_32.forward();
    m_24.forward8();
    m_16.forward3();
    m_8.forward3();
    forward5();
}

CSNavDialoguePositionBase::~CSNavDialoguePositionBase()
{
    m_32.reset03();
    m_28.reset02();
    m_20.forward3();
    m_16.noop();
    m_8.noop();
    forward7();
}
