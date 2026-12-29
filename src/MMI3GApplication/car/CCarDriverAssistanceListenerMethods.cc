/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarDriverAssistanceListener {
public:
    void vf4c() __asm__("FUN_088595c4");

private:
    int m_0[6];
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

class CHBEvent {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void post() = 0;
};

CHBEvent *resolveAcc(int handle) __asm__("FUN_091e4402");
CHBEvent *resolveFlagC(int handle) __asm__("FUN_091e4698");
CHBEvent *resolveSwa(int handle) __asm__("FUN_091e46c8");
CHBEvent *resolveAwv(int handle) __asm__("FUN_091e46f8");
CHBEvent *resolveFlagA(int handle) __asm__("FUN_091e4770");

void CCarDriverAssistanceListener::vf4c()
{
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
    m_44 = 0;
    resolveAcc(m_24)->post();
    resolveFlagA(m_24)->post();
    resolveFlagC(m_24)->post();
    resolveSwa(m_24)->post();
    resolveAwv(m_24)->post();
}
