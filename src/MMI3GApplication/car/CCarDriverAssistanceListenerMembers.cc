/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarDriverAssistanceListener {
public:
    void vf54() __asm__("FUN_088596a4");

private:
    int m_0[6];
    int m_24;
};

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
};

CCarRecord *resolveAcc(int handle) __asm__("FUN_091e4402");
CCarRecord *resolveFlagC(int handle) __asm__("FUN_091e4698");
CCarRecord *resolveSwa(int handle) __asm__("FUN_091e46c8");
CCarRecord *resolveAwv(int handle) __asm__("FUN_091e46f8");
CCarRecord *resolveFlagA(int handle) __asm__("FUN_091e4770");

void CCarDriverAssistanceListener::vf54()
{
    resolveAcc(m_24)->removeAllListeners();
    resolveFlagC(m_24)->removeAllListeners();
    resolveSwa(m_24)->removeAllListeners();
    resolveAwv(m_24)->removeAllListeners();
    resolveFlagA(m_24)->removeAllListeners();
}
