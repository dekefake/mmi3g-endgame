/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHddListenerD2Ev=0x0852ceb8 _ZN13CMmeHddClientD0Ev=0x083e1b78 _ZTV13CMmeHddClient=0x094fd644 _ZdlPv=0x0807e414 */
#pragma interface

void disconnectHdd(void *object) __asm__("FUN_0852bcd0");

class CHddListener {
public:
    virtual ~CHddListener();

private:
    int m_4[4];
};

class CMmeHddClient : public CHddListener {
public:
    virtual ~CMmeHddClient();

private:
    void *m_20;
};

CMmeHddClient::~CMmeHddClient()
{
    if (m_20) {
        disconnectHdd(m_20);
        m_20 = 0;
    }
}
