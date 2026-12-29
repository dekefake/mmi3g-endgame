/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN26CSNavDialogueCurrentLDBaseD1Ev=0x08dc5ec0 */

class CGSNavFileData {
public:
    void reset0() __asm__("FUN_08dc04f6");

    char m_data[4];
};

class CGSNavAppAccessData {
public:
    void reset02() __asm__("FUN_08dbf09a");

    char m_data0[4];
};

class CSNavDialogueCurrentLDBaseMember44 {
public:
    void noop() __asm__("FUN_08dc5e34");

    char m_data0[8];
};

class CNavNosibForwarder_25 {
public:
    void forward2() __asm__("FUN_08db8a90");

    char m_data0[8];
};

class CSNavHmiTriggerBase {
public:
    void noop() __asm__("FUN_08db703e");

    char m_data0[4];
};

class CSNavDialoguePositionBase {
public:
    void forward7() __asm__("FUN_08db8678");

    char m_data0[8];
};

class CNavNosibForwarder_21 {
public:
    int forward4() __asm__("FUN_08db88e0");

    char m_data0[8];
};

class CSNavDialogueCurrentLDBase {
public:
    ~CSNavDialogueCurrentLDBase();

    CNavNosibForwarder_21 m_0;
    CNavNosibForwarder_21 m_8;
    CNavNosibForwarder_21 m_16;
    CSNavDialoguePositionBase m_24;
    CSNavHmiTriggerBase m_32;
    CNavNosibForwarder_25 m_36;
    CSNavDialogueCurrentLDBaseMember44 m_44;
    CGSNavAppAccessData m_52;
    CGSNavFileData m_56;
};

CSNavDialogueCurrentLDBase::~CSNavDialogueCurrentLDBase()
{
    m_56.reset0();
    m_52.reset02();
    m_44.noop();
    m_36.forward2();
    m_32.noop();
    m_24.forward7();
    m_16.forward4();
    m_8.forward4();
    m_0.forward4();
}
