/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarSuspensionControlBAPHandler {
public:
    void vf4c() __asm__("FUN_0887779c");

private:
    int m_0[6];
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

class CHBEvent {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void post() = 0;
};

CHBEvent *resolveSuspensionA(int model) __asm__("FUN_091e466e");
CHBEvent *resolveSuspensionB(int model) __asm__("FUN_091e4740");

void CCarSuspensionControlBAPHandler::vf4c()
{
    m_32 = 0;
    m_36 = 0;
    resolveSuspensionA(m_24)->post();
    resolveSuspensionB(m_24)->post();
}
