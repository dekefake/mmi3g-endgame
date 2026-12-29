/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGRouteViewStateC1Ev=0x0934124c */

class CGRouteViewState {
public:
    CGRouteViewState();

private:
    int m_0[6];
    int m_24;
};

void constructDefaultSetting(CGRouteViewState *setting) __asm__("FUN_093411b4");

CGRouteViewState::CGRouteViewState()
{
    constructDefaultSetting(this);
    m_24 = 1;
}
