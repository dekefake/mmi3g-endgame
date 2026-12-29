/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGSNavStrategyAttribute {
public:
    void set(int location) __asm__("FUN_08db8fb4");

private:
    int m_0[99];
};

class CGSNavCtrl {
public:
    int m_0[90];
    CGSNavStrategyAttribute m_360;
    int m_756;
};

void onClearLocation(CGSNavCtrl *ctrl) __asm__("FUN_08dbb014");

void onClearLocation(CGSNavCtrl *ctrl)
{
    ctrl->m_360.set(ctrl->m_756);
}
