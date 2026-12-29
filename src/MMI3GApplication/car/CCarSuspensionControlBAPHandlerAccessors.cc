/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarSuspensionControlBAPHandler {
public:
    void vf50() __asm__("FUN_088777dc");

private:
    int m_0[6];
    int m_24;
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

CDABAttribute *resolveSuspensionA(int model) __asm__("FUN_091e466e");
CDABAttribute *resolveSuspensionB(int model) __asm__("FUN_091e4740");

void CCarSuspensionControlBAPHandler::vf50()
{
    resolveSuspensionA(m_24)->enableNotification();
    resolveSuspensionB(m_24)->enableNotification();
}
