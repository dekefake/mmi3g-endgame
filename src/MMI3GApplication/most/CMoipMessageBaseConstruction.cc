/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CMoipMessageBaseC2Ev=0x0808d108 */

class CMoipMessageBase {
public:
    CMoipMessageBase();

private:
    short m_0[5];
    short m_10;
};

void *hbMemset(CMoipMessageBase *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CMoipMessageBase::CMoipMessageBase()
{
    hbMemset(this, 0, 9);
    m_10 = 0;
}
