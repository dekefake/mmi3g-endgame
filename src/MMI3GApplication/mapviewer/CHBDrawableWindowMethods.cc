/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDrawableWindowData {
public:
    void vf08() __asm__("FUN_092425b4");

    int m_0;
};

class CHBDrawableWindow {
public:
    void vf08() __asm__("FUN_09243a78");

private:
    int m_0[2];
    CDrawableWindowData m_8;
};

void CHBDrawableWindow::vf08()
{
    m_8.vf08();
}
