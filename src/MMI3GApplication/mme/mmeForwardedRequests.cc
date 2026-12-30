/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CMmeRequestsController {
public:
    void handleRequest() __asm__("FUN_083d4f7c");
};

class CMmeRequests {
public:
    void request() __asm__("FUN_083d3304");

    int m_0[407];
    CMmeRequestsController m_controller1;
};

void CMmeRequests::request()
{
    m_controller1.handleRequest();
}
