/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct COnOffFSM {
    char m_unused0[632];
    int m_632;
};

void setFsmBoloMode(COnOffFSM *fsm, int mode) __asm__("FUN_088e2ce4");

void setFsmBoloMode(COnOffFSM *fsm, int mode)
{
    fsm->m_632 = mode;
}
