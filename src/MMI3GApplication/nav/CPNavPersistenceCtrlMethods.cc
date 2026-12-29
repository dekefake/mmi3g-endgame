/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPNavPersistenceCtrl {
public:
    void vf0c(int value) __asm__("FUN_08334504");

private:
    int m_0[16];
    int m_64;
};

void CPNavPersistenceCtrl::vf0c(int value)
{
    m_64 = value;
}
