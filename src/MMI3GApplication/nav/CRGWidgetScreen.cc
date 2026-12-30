/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRGWidget;

class CRGWidgetScreen {
public:
    void setMain(CRGWidget *widget) __asm__("FUN_082a4638");

private:
    CRGWidget *m_main;
};

void CRGWidgetScreen::setMain(CRGWidget *widget)
{
    m_main = widget;
}
