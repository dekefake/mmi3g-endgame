/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGMapVisibleAreaC1Ev=0x093c76f4 _ZN16SGGlobeRectStateC1Ev=0x0931bb18 */

class CGMapVisibleArea {
public:
    CGMapVisibleArea();

    int m_0;
};

class SGGlobeRectState {
public:
    SGGlobeRectState();

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CGMapVisibleArea m_16;
};

SGGlobeRectState::SGGlobeRectState()
    : m_0(0), m_4(0), m_8(0), m_12(0)
{
}
