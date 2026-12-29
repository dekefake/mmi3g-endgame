/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SG3dJVSymbolicForkData {
public:
    int m_0;
};

class CG3dJVSymbolicFork {
public:
    void vf10() __asm__("FUN_080cbd6c");
    SG3dJVSymbolicForkData *vf14() __asm__("FUN_080ccef0");
    SG3dJVSymbolicForkData *vf20() __asm__("FUN_080ccf1e");

private:
    int m_0[1598];
    SG3dJVSymbolicForkData m_6392;
    int m_6396[439];
    SG3dJVSymbolicForkData m_8152;
};

void CG3dJVSymbolicFork::vf10()
{
}

SG3dJVSymbolicForkData *CG3dJVSymbolicFork::vf14()
{
    return &m_6392;
}

SG3dJVSymbolicForkData *CG3dJVSymbolicFork::vf20()
{
    return &m_8152;
}
