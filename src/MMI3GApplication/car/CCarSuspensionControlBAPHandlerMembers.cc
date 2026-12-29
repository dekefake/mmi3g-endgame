/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
};

class CCarSuspensionControlBAPHandler {
public:
    void vf54() __asm__("FUN_08877818");

private:
    int m_0[6];
    int m_24;
};

CCarRecord *resolveSuspensionA(int model) __asm__("FUN_091e466e");
CCarRecord *resolveSuspensionB(int model) __asm__("FUN_091e4740");

void CCarSuspensionControlBAPHandler::vf54()
{
    resolveSuspensionA(m_24)->removeAllListeners();
    resolveSuspensionB(m_24)->removeAllListeners();
}
