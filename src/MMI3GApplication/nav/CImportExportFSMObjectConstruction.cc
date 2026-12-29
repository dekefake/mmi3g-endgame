/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CImportExportFSMObject=0x0957666c _ZN26CImportExportFSMObjectBaseD2Ev=0x085a1d0c _ZN22CImportExportFSMObjectD0Ev=0x0859c42c _ZdlPv=0x0807e414 */

#pragma interface

class CImportExportFSMObjectBase {
public:
    virtual ~CImportExportFSMObjectBase();

    int m_4[3];
};

class CImportExportFSMObject : public CImportExportFSMObjectBase {
public:
    virtual ~CImportExportFSMObject();

private:
    int m_16;
};

CImportExportFSMObject::~CImportExportFSMObject()
{
    m_16 = 0;
}
