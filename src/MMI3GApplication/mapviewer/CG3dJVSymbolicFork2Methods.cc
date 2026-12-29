/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SG3dJVSymbolicFork2Data {
public:
    int m_0;
};

class CG3dJVSymbolicFork2 {
public:
    int vf24() const __asm__("FUN_080ccfd0");
    void vf10() __asm__("FUN_080cd108");
    void vf0c() __asm__("FUN_080cd148");
    SG3dJVSymbolicFork2Data *vf14() __asm__("FUN_080cd530");
    SG3dJVSymbolicFork2Data *vf20() __asm__("FUN_080cd558");

private:
    int m_0[39];
    int m_156;
    SG3dJVSymbolicFork2Data m_160;
    int m_164[439];
    SG3dJVSymbolicFork2Data m_1920;
};

int CG3dJVSymbolicFork2::vf24() const
{
    return m_156;
}

void CG3dJVSymbolicFork2::vf10()
{
}

void CG3dJVSymbolicFork2::vf0c()
{
}

SG3dJVSymbolicFork2Data *CG3dJVSymbolicFork2::vf14()
{
    return &m_160;
}

SG3dJVSymbolicFork2Data *CG3dJVSymbolicFork2::vf20()
{
    return &m_1920;
}
