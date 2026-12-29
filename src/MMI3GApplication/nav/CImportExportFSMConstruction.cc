/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CImportExportFSM=0x0957666c _ZN20CImportExportFSMBaseC2Ev=0x085a1cf0 _ZN16CImportExportFSMC1EP23CSPHNavImportExportCtrlP22CImportExportPresenter=0x0859c3d0 */

#pragma interface

class CImportExportPresenter;
class CSPHNavImportExportCtrl;

class CImportExportFSMBase {
public:
    CImportExportFSMBase();
    virtual ~CImportExportFSMBase();

    int m_4;
};

class CImportExportFSM : public CImportExportFSMBase {
public:
    CImportExportFSM(CSPHNavImportExportCtrl *sphNavImportExportCtrl, CImportExportPresenter *importExportPresenter);
    virtual ~CImportExportFSM();

private:
    CSPHNavImportExportCtrl *m_8;
    CImportExportPresenter *m_12;
    int m_16;
};

CImportExportFSM::CImportExportFSM(CSPHNavImportExportCtrl *sphNavImportExportCtrl, CImportExportPresenter *importExportPresenter)
{
    m_8 = sphNavImportExportCtrl;
    m_12 = importExportPresenter;
    m_16 = 0;
}
