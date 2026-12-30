/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CRBDiagConst;

class CRBDiagConst {
public:
    int read(int *result) __asm__("FUN_093a90c4");

    int m_0[10];
    int m_40;
    int m_44;
};

int createResult(int, int) __asm__("FUN_08fd6fa4");
void readConstant(int, short, int *) __asm__("FUN_08fd3cdc");

int CRBDiagConst::read(int *result)
{
    *result = createResult(0, 0);
    readConstant(m_40, m_44, result);
    return 1;
}
