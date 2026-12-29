/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFolderQueryQueue {
public:
    void setActive(const int &active) __asm__("FUN_087c2b4c");
    int state() __asm__("FUN_087a4f10");

private:
    int m_pad0[4];
    int m_state;
};

class CPMMEPlayerFolderCtrl {
public:
    void vf54() __asm__("FUN_087b7cf4");
};

void CPMMEPlayerFolderCtrl::vf54()
{
}

void CFolderQueryQueue::setActive(const int &active)
{
}

int CFolderQueryQueue::state()
{
    return m_state;
}
