/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CPhonebookDownloadCtrlFSM {
public:
    void trigger09220590() __asm__("FUN_09220590");
    void reportDownloadAborted() __asm__("FUN_09220bf0");

private:
    int m_0[115];
};

class CPhonebookDownloadCtrl {
public:
    void vf18() __asm__("FUN_089a2598");
    void vf1c() __asm__("FUN_089a25e8");

private:
    int m_0[65];
    CPhonebookDownloadCtrlFSM m_fsm;
    int m_720;
    int m_724;
};

void CPhonebookDownloadCtrl::vf18()
{
    m_724 = 1;
    m_fsm.trigger09220590();
}

void CPhonebookDownloadCtrl::vf1c()
{
    m_720 = 1;
    m_fsm.reportDownloadAborted();
}
