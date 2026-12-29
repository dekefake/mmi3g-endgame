/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBEventTargetC1EiPv=0x08076d98 */

class CHBEventTarget {
public:
    CHBEventTarget(int value1, void *value2);

private:
    int m_0;
    void *m_4;
};

CHBEventTarget::CHBEventTarget(int value1, void *value2)
{
    m_0 = value1;
    m_4 = value2;
}
