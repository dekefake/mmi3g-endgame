/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGSNavState {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c(int type) = 0;
    void enterGetDestination(int type) __asm__("FUN_08db9778");

private:
    int m_4[3];
    int m_16;
};

void CGSNavState::enterGetDestination(int type)
{
    m_16 = type;
    vf0c(type);
}
