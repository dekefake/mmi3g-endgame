/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN34CPhonebookDownloadCtrlDataBaseBaseD2Ev=0x08980edc _ZN30CPhonebookDownloadCtrlDataBaseD2Ev=0x08980f34 */

class CPhonebookDownloadCtrlDataBaseBase {
public:
    ~CPhonebookDownloadCtrlDataBaseBase();

    int m_0;
};

class CPhonebookDownloadCtrlDataBase : public CPhonebookDownloadCtrlDataBaseBase {
public:
    ~CPhonebookDownloadCtrlDataBase();
};

CPhonebookDownloadCtrlDataBase::~CPhonebookDownloadCtrlDataBase()
{
}
