/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CImportExportFSMObjectBase=0x095783d8 _ZN26CImportExportFSMObjectBaseD2Ev=0x085a1d0c */

#pragma interface

class CImportExportFSMObjectBase {
public:
    virtual ~CImportExportFSMObjectBase();

private:
    int m_4;
};

CImportExportFSMObjectBase::~CImportExportFSMObjectBase()
{
    m_4 = 0;
}
