/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CSGVideoManagementAttribute1D1Ev=0x08429a0c _ZN26CSGVideoManagementResponseD1Ev=0x0847ed24 */

class CSGVideoManagementAttribute1 {
public:
    ~CSGVideoManagementAttribute1();

    int m_0;
};

class CSGVideoManagementResponse {
public:
    ~CSGVideoManagementResponse();

private:
    int m_0;
    CSGVideoManagementAttribute1 m_4;
};

CSGVideoManagementResponse::~CSGVideoManagementResponse()
{
}
