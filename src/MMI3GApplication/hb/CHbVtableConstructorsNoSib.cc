/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV8CHBEvent=0x093d52c4 _ZN8CHBEventC1Eiii=0x08076774 */
#pragma interface

void destroyCRemoteEventBaseFufObject(int, int, int, int) __asm__("FUN_080766f8");

class CHBEvent {
public:
    CHBEvent(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_12;
};

CHBEvent::CHBEvent(int b, int c, int d)
{
    m_4 = 0;
    m_12 = 0;
    m_8 = 0;
    destroyCRemoteEventBaseFufObject((int)this, b, c, d);
}
