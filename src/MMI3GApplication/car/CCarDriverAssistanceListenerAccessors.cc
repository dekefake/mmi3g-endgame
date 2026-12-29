/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarDriverAssistanceListener {
public:
    void vf50() __asm__("FUN_08859640");

private:
    int m_0[6];
    int m_24;
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

CDABAttribute *resolveAcc(int handle) __asm__("FUN_091e4402");
CDABAttribute *resolveFlagC(int handle) __asm__("FUN_091e4698");
CDABAttribute *resolveSwa(int handle) __asm__("FUN_091e46c8");
CDABAttribute *resolveAwv(int handle) __asm__("FUN_091e46f8");
CDABAttribute *resolveFlagA(int handle) __asm__("FUN_091e4770");

void CCarDriverAssistanceListener::vf50()
{
    resolveAcc(m_24)->enableNotification();
    resolveFlagC(m_24)->enableNotification();
    resolveSwa(m_24)->enableNotification();
    resolveAwv(m_24)->enableNotification();
    resolveFlagA(m_24)->enableNotification();
}
