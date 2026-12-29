/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapStyleStreet {
public:
    void setRule(unsigned rule) __asm__("FUN_0926a272");

private:
    int m_0[22];
    int m_rule;
};

void CGMapStyleStreet::setRule(unsigned rule)
{
    m_rule = 0;
}
