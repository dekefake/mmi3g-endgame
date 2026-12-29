/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBIpcMessageC1Ev=0x08fa6760 */

class CHBIpcMessage {
public:
    CHBIpcMessage();

private:
    signed char m_0;
    signed char m_1;
    signed char m_2;
};

void *hbMemset(CHBIpcMessage *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CHBIpcMessage::CHBIpcMessage()
    : m_0(0), m_1(0), m_2(0)
{
    hbMemset(this, 0, 255);
}
