/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: .LC0=0x096b11d0 _ZN12CRACPresCtrlC1EPv=0x088f70ac _Znwj=0x0807e738 */

void *operator new(unsigned) throw();
void hbAssertWarn(int line, const char *file) __asm__("FUN_08084d14");

class CRACPresCtrl
{
public:
    CRACPresCtrl(void *persistence);
    int m_0[13];
};

class CPersistencePresCtrl
{
public:
    CRACPresCtrl *rac() __asm__("FUN_088f1e48");
    int m_0[5];
    int m_persistence[67];
    CRACPresCtrl *m_rac;
};

CRACPresCtrl *CPersistencePresCtrl::rac()
{
    if (!m_rac)
        m_rac = new CRACPresCtrl(m_persistence);
    if (!m_rac)
        hbAssertWarn(716, "CPersistencePresCtrl.cpp");
    return m_rac;
}
