/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 */
void *operator new(unsigned size) throw();

class CPDiagnosis;
class CPDiagnosisItem;

class CPDiagnosisItem {
public:
    int m_0;
};

class CPDiagnosis {
public:
    void readRanges() __asm__("FUN_086f4c24");

    int m_0[58];
    CPDiagnosisItem *m_232;
};

void CPDiagnosis::readRanges()
{
    m_232 = new CPDiagnosisItem;
}
