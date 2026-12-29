/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGProgressCtrl {
public:
    unsigned short step() __asm__("FUN_086ddc28");
    unsigned short steps() __asm__("FUN_086ddc3c");

private:
    int m_0[4];
    unsigned short m_steps;
    unsigned short m_step;
};

unsigned short CGProgressCtrl::step()
{
    return m_step;
}

unsigned short CGProgressCtrl::steps()
{
    return m_steps;
}
