/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct COnOffFSM {
    char m_unused0[652];
    int m_652;
};

void setFsmProductionMode(COnOffFSM *fsm, int on) __asm__("FUN_088e2cf8");

void setFsmProductionMode(COnOffFSM *fsm, int on)
{
    fsm->m_652 = on;
}
