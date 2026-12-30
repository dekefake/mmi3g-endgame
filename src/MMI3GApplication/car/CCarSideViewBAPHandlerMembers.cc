/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
};

class CCarSideViewBAPHandler {
public:
    void vf4c() __asm__("FUN_0886bfc8");
    int get28() const __asm__("FUN_0886c0f0");

private:
    int m_0[6];
    int m_24;
    int m_28;
};

CCarRecord *resolveSideView(int model) __asm__("FUN_091e4506");

void CCarSideViewBAPHandler::vf4c()
{
    resolveSideView(m_24)->removeAllListeners();
}

int CCarSideViewBAPHandler::get28() const
{
    return m_28;
}
