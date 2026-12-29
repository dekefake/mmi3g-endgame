/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPMMEPlayerFolderCtrl;
class CPMMEPlayerFolderCtrlData;
class CPMMEPlayerFolderCtrlItem;

class CPMMEPlayerFolderCtrlData {
public:
    CPMMEPlayerFolderCtrlItem *m_0;
};

class CPMMEPlayerFolderCtrlItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CPMMEPlayerFolderCtrl {
public:
    void stopQuery(CPMMEPlayerFolderCtrlData *data) __asm__("FUN_0879cea0");
};

void CPMMEPlayerFolderCtrl::stopQuery(CPMMEPlayerFolderCtrlData *data)
{
    if (data->m_0) {
        data->m_0->vf10();
        data->m_0 = 0;
    }
}
