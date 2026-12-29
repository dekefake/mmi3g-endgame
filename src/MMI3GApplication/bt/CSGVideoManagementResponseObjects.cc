/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CVideoListStateC1Ev=0x084298c4 _ZN26CSGVideoManagementResponseC1Ev=0x0847eda4 */

class CVideoListState {
public:
    CVideoListState();

    int m_0;
};

class CSGVideoManagementResponse {
public:
    CSGVideoManagementResponse();

private:
    int m_0;
    CVideoListState m_4;
};

CSGVideoManagementResponse::CSGVideoManagementResponse()
{
}
