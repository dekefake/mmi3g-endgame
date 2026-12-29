/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CImportExportFSMBase=0x095783d8 _ZN20CImportExportFSMBaseD1Ev=0x085a1d28 _ZN20CImportExportFSMBaseD0Ev=0x085a1d44 _ZdlPv=0x0807e414 */

#pragma interface

class CImportExportFSMBase {
public:
    virtual ~CImportExportFSMBase();

private:
    int m_4;
};

CImportExportFSMBase::~CImportExportFSMBase()
{
    m_4 = 0;
}
