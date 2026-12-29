/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarSideViewBAPHandler {
public:
    void vf48() __asm__("FUN_0886bfa8");

private:
    int m_0[6];
    int m_24;
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

CDABAttribute *resolveSideView(int model) __asm__("FUN_091e4506");

void CCarSideViewBAPHandler::vf48()
{
    resolveSideView(m_24)->enableNotification();
}
