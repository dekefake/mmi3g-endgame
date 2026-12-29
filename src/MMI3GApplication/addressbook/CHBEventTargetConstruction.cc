/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBEventTargetC1Ev=0x08076d84 _ZN14CHBEventTargetC1Ei=0x08076daa */

class CHBEventTarget {
public:
    CHBEventTarget();
    CHBEventTarget(int value);

private:
    int m_0;
    int m_4;
};

CHBEventTarget::CHBEventTarget()
{
    m_0 = 0;
    m_4 = 0;
}

CHBEventTarget::CHBEventTarget(int value)
{
    m_0 = value;
    m_4 = 0;
}
