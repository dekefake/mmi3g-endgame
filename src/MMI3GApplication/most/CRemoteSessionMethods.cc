/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRemoteService {
public:
    int m_0;
};

class CRemoteSession {
public:
    CRemoteService *service() __asm__("FUN_08754eb8");

private:
    int m_0[1400];
    CRemoteService m_service;
};

CRemoteService *CRemoteSession::service()
{
    return &m_service;
}
