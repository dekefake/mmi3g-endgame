/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CImportExportFSMBase=0x095783d8 _ZN20CImportExportFSMBaseC2Ev=0x085a1cf0 */

#pragma interface

class CImportExportFSMBase {
public:
    CImportExportFSMBase();
    virtual ~CImportExportFSMBase();

private:
    int m_4;
};

CImportExportFSMBase::CImportExportFSMBase()
{
    m_4 = 0;
}
