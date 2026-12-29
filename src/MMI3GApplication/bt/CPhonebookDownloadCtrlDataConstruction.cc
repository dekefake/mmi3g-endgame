/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN30CPhonebookDownloadCtrlDataBaseD2Ev=0x08980f34 _ZN26CPhonebookDownloadCtrlDataD1Ev=0x08980f4c */

class CPhonebookDownloadCtrlDataBase {
public:
    ~CPhonebookDownloadCtrlDataBase();

    int m_0;
};

class CPhonebookDownloadCtrlData : public CPhonebookDownloadCtrlDataBase {
public:
    ~CPhonebookDownloadCtrlData();
};

CPhonebookDownloadCtrlData::~CPhonebookDownloadCtrlData()
{
}
