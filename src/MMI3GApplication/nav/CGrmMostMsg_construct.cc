/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGrmMostMsgC1Ev=0x08208434 */

struct CGrmMostMsg {
    CGrmMostMsg();
    void setState(int state) __asm__("FUN_0821a078");
    void setReceiver(int receiver) __asm__("FUN_0821a430");
    int sender() const __asm__("FUN_0821af40");

    int m_0;
    int m_4;
    int m_pad8[1023];
    int m_state;
    int m_pad4104;
    int m_receiver;
};

CGrmMostMsg::CGrmMostMsg()
    : m_0(0), m_4(0)
{
}

void CGrmMostMsg::setState(int state)
{
    m_state = state;
}

void CGrmMostMsg::setReceiver(int receiver)
{
    m_receiver = receiver;
}

int CGrmMostMsg::sender() const
{
    return m_receiver;
}
