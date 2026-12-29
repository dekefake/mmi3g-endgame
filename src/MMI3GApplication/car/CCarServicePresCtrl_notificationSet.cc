/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CCarServicePresCtrl15notificationSetERKi=0x08873af8 */
class CCarServicePresCtrl {
public:
    void notificationSet(const int &on);

private:
    int m_0[152];
    int m_608;
};

void CCarServicePresCtrl::notificationSet(const int &on)
{
    m_608 = on;
}
