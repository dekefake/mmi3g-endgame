/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBParameterMask {
public:
    void clear() __asm__("FUN_0809b7b8");

    int m_0;
};

class CHBFunctionMethod {
public:
    void clear() __asm__("FUN_080ad058");

private:
    int m_0[67];
    CHBParameterMask m_268;
};

void CHBFunctionMethod::clear()
{
    m_268.clear();
}
