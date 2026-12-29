/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC2ERKS_=0x08078b38 _ZN11CGcfPendingC1ERKS_=0x08f71b98 */

class CHBString {
public:
    CHBString(const CHBString &other);

    int m_0;
};

class CGcfPending : public CHBString {
public:
    CGcfPending(const CGcfPending &other);

private:
    int m_4;
    int m_8;
};

CGcfPending::CGcfPending(const CGcfPending &other)
    : CHBString(other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
}
