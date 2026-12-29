/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SG3dJVSymbolicExitData {
public:
    int m_0;
};

class CG3dJVSymbolicExit {
public:
    void vf10() __asm__("FUN_080c6088");
    void vf0c() __asm__("FUN_080c6870");
    SG3dJVSymbolicExitData *vf20() __asm__("FUN_080c6a6a");

    int m_0[1235];
    SG3dJVSymbolicExitData m_4940;
};

class SG3dJVSymbolicTripleExitData {
public:
    int m_0;
};

class CG3dJVSymbolicTripleExit {
public:
    void vf0c() __asm__("FUN_080cb1e4");
    SG3dJVSymbolicTripleExitData *vf14() __asm__("FUN_080cba24");
    SG3dJVSymbolicTripleExitData *vf20() __asm__("FUN_080cba52");

    int m_0[2363];
    SG3dJVSymbolicTripleExitData m_9452;
    int m_9456[439];
    SG3dJVSymbolicTripleExitData m_11212;
};

class SG3dJVSymbolicTurnData {
public:
    int m_0;
};

class CG3dJVSymbolicTurn {
public:
    void vf10() __asm__("FUN_080c3534");
    void vf0c() __asm__("FUN_080c3bf8");
    SG3dJVSymbolicTurnData *vf14() __asm__("FUN_080c3d48");
    SG3dJVSymbolicTurnData *vf20() __asm__("FUN_080c3d76");
    void vf08() __asm__("FUN_080c5850");

    int m_0[48];
    SG3dJVSymbolicTurnData m_192;
    int m_196[439];
    SG3dJVSymbolicTurnData m_1952;
};

void hbAssertFailed(int value, const char *value2) __asm__("FUN_08084cfc");
extern const char textCG3dJVSegmentBaseCpp[] __asm__("s_093e1c08");

void CG3dJVSymbolicTurn::vf10()
{
}

void CG3dJVSymbolicTurn::vf0c()
{
}

SG3dJVSymbolicTurnData *CG3dJVSymbolicTurn::vf14()
{
    return &m_192;
}

SG3dJVSymbolicTurnData *CG3dJVSymbolicTurn::vf20()
{
    return &m_1952;
}

void CG3dJVSymbolicTurn::vf08()
{
    hbAssertFailed(766, textCG3dJVSegmentBaseCpp);
}

void CG3dJVSymbolicExit::vf10()
{
}

void CG3dJVSymbolicExit::vf0c()
{
}

SG3dJVSymbolicExitData *CG3dJVSymbolicExit::vf20()
{
    return &m_4940;
}

void CG3dJVSymbolicTripleExit::vf0c()
{
}

SG3dJVSymbolicTripleExitData *CG3dJVSymbolicTripleExit::vf14()
{
    return &m_9452;
}

SG3dJVSymbolicTripleExitData *CG3dJVSymbolicTripleExit::vf20()
{
    return &m_11212;
}
