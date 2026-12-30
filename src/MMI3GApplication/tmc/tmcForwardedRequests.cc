/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CTmcCmdCtrlController {
public:
    void handleRequest37() __asm__("FUN_080ea038");
    void handleRequest26() __asm__("FUN_080e9b64");
};

class CTmcCmdCtrlController2 {
public:
    void handleRequest28() __asm__("FUN_080e935c");
    void handleRequest30() __asm__("FUN_080e9178");
    void handleRequest31() __asm__("FUN_080e9068");
    void handleRequest33() __asm__("FUN_080e8e2c");
    void handleRequest34() __asm__("FUN_080e8b00");
    void handleRequest35() __asm__("FUN_080e8b6c");
    void handleRequest36() __asm__("FUN_080e8bcc");
};

class CGTmcCmdCtrl {
public:
    void request37() __asm__("FUN_080e38a4");
    void request26() __asm__("FUN_080e3c2c");
    void request28() __asm__("FUN_080e3c58");
    void request30() __asm__("FUN_080e3d88");
    void request31() __asm__("FUN_080e3db4");
    void request33() __asm__("FUN_080e3eb8");
    void request34() __asm__("FUN_080e3ee4");
    void request35() __asm__("FUN_080e3f10");
    void request36() __asm__("FUN_080e3f3c");

    int m_0[81];
    CTmcCmdCtrlController m_controller1;
    int m_328[25];
    CTmcCmdCtrlController2 m_controller2;
};

void CGTmcCmdCtrl::request37()
{
    m_controller1.handleRequest37();
}

void CGTmcCmdCtrl::request26()
{
    m_controller1.handleRequest26();
}

void CGTmcCmdCtrl::request28()
{
    m_controller2.handleRequest28();
}

void CGTmcCmdCtrl::request30()
{
    m_controller2.handleRequest30();
}

void CGTmcCmdCtrl::request31()
{
    m_controller2.handleRequest31();
}

void CGTmcCmdCtrl::request33()
{
    m_controller2.handleRequest33();
}

void CGTmcCmdCtrl::request34()
{
    m_controller2.handleRequest34();
}

void CGTmcCmdCtrl::request35()
{
    m_controller2.handleRequest35();
}

void CGTmcCmdCtrl::request36()
{
    m_controller2.handleRequest36();
}
