/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGSNavState {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3(int request) = 0;
    void enter(int request) __asm__("FUN_08db90a0");

private:
    int m_4[3];
    int m_16;
};

void CGSNavState::enter(int request)
{
    m_16 = request;
    v3(request);
}
