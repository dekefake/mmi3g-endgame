/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CAmpTriggerC1Eihi=0x08370368 */
class CAmpTrigger {
public:
    CAmpTrigger(int a, unsigned char b, int c);

private:
    int m_0;
    unsigned char m_4;
    int m_8;
};

CAmpTrigger::CAmpTrigger(int a, unsigned char b, int c) : m_0(a), m_4(b), m_8(c)
{
}
