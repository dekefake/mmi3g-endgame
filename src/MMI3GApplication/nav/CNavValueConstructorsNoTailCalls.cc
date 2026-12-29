/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CGMapLayerC1Ev=0x0935f3f0 _ZN15CGMapTransitionC1Ei=0x0935d670 _ZN19CGMapTransitionBaseC2Ev=0x0808581c _ZN20CGMapTransitionStateC1Ev=0x08d30aa4 _ZN20CGMapTransitionTimerC1EP15CGMapTransition=0x08094968 _ZTV15CGMapTransition=0x09a168cc _Znwj=0x0807e738 */
#pragma interface

class CGMapLayer;
class CGMapTransition;
class CGMapTransitionBase;
class CGMapTransitionState;
class CGMapTransitionTimer;

class CGMapLayer {
public:
    CGMapLayer();

    int m_0[6];
};

class CGMapTransitionBase {
public:
    CGMapTransitionBase();
    virtual ~CGMapTransitionBase();

    int m_4[3];
};

class CGMapTransitionTimer {
public:
    CGMapTransitionTimer(CGMapTransition *transition);

    int m_0[4];
};

class CGMapTransitionState {
public:
    CGMapTransitionState();

    int m_0;
};

class CGMapTransition : public CGMapTransitionBase {
public:
    CGMapTransition(int map);
    virtual ~CGMapTransition();

    int m_map;
    CGMapLayer *m_20;
    CGMapLayer *m_24;
    CGMapLayer *m_28;
    CGMapLayer *m_32;
    CGMapTransitionTimer m_36;
    CGMapTransitionState m_52;
};

void *operator new(unsigned size) throw();

CGMapTransition::CGMapTransition(int map)
    : m_map(map), m_20(new CGMapLayer), m_24(new CGMapLayer), m_28(new CGMapLayer), m_32(new CGMapLayer), m_36(this)
{
}
