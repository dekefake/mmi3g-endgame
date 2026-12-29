/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGMmeDSPMessageC1Ev=0x08fe9640 */

class CMmeDSPMessageData {
public:
    int m_0;
};

class CGMmeDSPMessage {
public:
    CGMmeDSPMessage();

private:
    signed char m_0;
    char m_1[3];
    CMmeDSPMessageData m_4;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CGMmeDSPMessage::CGMmeDSPMessage()
{
    m_0 = 3;
    hbMemset(&m_4, 0, 254);
}
