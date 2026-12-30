/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SPersistenceState {
    void assign() __asm__("FUN_085165b4");
    int m_0;
};

void SPersistenceState::assign()
{
    m_0 = 0;
}
