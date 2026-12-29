/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CRBDiagExecInfoRBDiagBlock;

class CRBDiagExecInfoRBDiagBlock {
public:
    int vf20(int value) __asm__("FUN_093b683a");

    int m_0[12];
    int m_48;
};

int CRBDiagExecInfoRBDiagBlock::vf20(int value)
{
    if (value == 2)
        m_48 = 1;
    return value;
}
