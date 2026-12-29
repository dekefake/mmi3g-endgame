/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDmsSqlClientView {
public:
    int doVf60() const __asm__("FUN_08f5d8ac");

private:
    int m_pad0[9];
    int m_36;
};

int CHBDmsSqlClientView::doVf60() const
{
    return m_36;
}
