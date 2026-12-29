/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CNvidiaDSPMessageC1Ev=0x0873a00c */

class CNvidiaDSPMessageData {
public:
    int m_0;
};

class CNvidiaDSPMessage {
public:
    CNvidiaDSPMessage();

private:
    signed char m_0;
    char m_1[3];
    CNvidiaDSPMessageData m_4;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CNvidiaDSPMessage::CNvidiaDSPMessage()
{
    m_0 = 3;
    hbMemset(&m_4, 0, 254);
}
