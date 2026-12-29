/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class FSM20E;

class FSM20E {
public:
    int value() __asm__("FUN_08976514");

    int m_0[63];
    int m_252;
};

extern int s_fSM20ETable[] __asm__("d_096f2fec");

int FSM20E::value()
{
    return s_fSM20ETable[m_252];
}
