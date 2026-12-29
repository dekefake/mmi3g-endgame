/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN33CSGVideoManagementAdminAttribute1D2Ev=0x084299b4 _ZN30CSGVideoManagementAdminRequestD1Ev=0x0847b7bc */

class CSGVideoManagementAdminAttribute1 {
public:
    ~CSGVideoManagementAdminAttribute1();

    int m_0;
};

class CSGVideoManagementAdminRequest : public CSGVideoManagementAdminAttribute1 {
public:
    ~CSGVideoManagementAdminRequest();
};

CSGVideoManagementAdminRequest::~CSGVideoManagementAdminRequest()
{
}
