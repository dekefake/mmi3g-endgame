/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct CHBParameterMask {
    void clear() __asm__("FUN_0809b7b8");

    int m_0[3];
};

class CHBLogFuncMethod {
public:
    void vf24() __asm__("FUN_08c66e0c");

private:
    int m_0[83];
    CHBParameterMask m_332;
    CHBParameterMask m_344;
    CHBParameterMask m_356;
    int m_368;
};

void CHBLogFuncMethod::vf24()
{
    m_368 = 0;
    m_332.clear();
    m_344.clear();
    m_356.clear();
}
