/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CDmsRequestsController {
public:
    void handleRequest() __asm__("FUN_0830f0b4");
};

class CDmsRequests {
public:
    void request() __asm__("FUN_0830f0f0");

    int m_0[265];
    CDmsRequestsController m_controller1;
};

void CDmsRequests::request()
{
    m_controller1.handleRequest();
}
