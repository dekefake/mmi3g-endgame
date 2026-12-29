/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapViewWindow {
public:
    int isValid() const __asm__("FUN_080d2bde");

private:
    int m_isValid;
};

int CGMapViewWindow::isValid() const
{
    return m_isValid;
}
