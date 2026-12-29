/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcTask;

class CGTmcShmDevCtrlCmdCtrl {
public:
    void setTask(CTmcTask *task) __asm__("FUN_080e25c4");
};

class CGTmcShmDevCtrlCmdCtrlClient {
public:
    void setTask(CTmcTask *task) __asm__("FUN_080e200c");

private:
    int m_0[9];
    CGTmcShmDevCtrlCmdCtrl *m_36;
};

void CGTmcShmDevCtrlCmdCtrlClient::setTask(CTmcTask *task)
{
    m_36->setTask(task);
}
