/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CVideoEventInfoC1Ev=0x084297b0 _ZN31CSGVideoManagementClientRequestC1ER14CHBInputStream=0x0847c9b0 */
class CHBInputStream;
class CSGVideoManagementClientRequest;
class CVideoEventInfo;

class CVideoEventInfo {
public:
    CVideoEventInfo();
};

class CSGVideoManagementClientRequest {
public:
    CSGVideoManagementClientRequest(CHBInputStream &stream);

    int m_0[8];
    CVideoEventInfo m_32;
};

class CHBInputStream {
public:
    int doCSGVideoManagementClientRequest(CSGVideoManagementClientRequest *) __asm__("FUN_0847c8f8");
};

CSGVideoManagementClientRequest::CSGVideoManagementClientRequest(CHBInputStream &stream)
{
    stream.doCSGVideoManagementClientRequest(this);
}
