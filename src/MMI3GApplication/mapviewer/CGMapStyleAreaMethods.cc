/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapStyleArea {
public:
    void apply() __asm__("FUN_0927d974");
    void setPass(int pass) __asm__("FUN_0927dccc");

private:
    int m_0[2];
    int m_8;
};

void CGMapStyleArea::setPass(int pass)
{
    m_8 = pass;
    apply();
}
