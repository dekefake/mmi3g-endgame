/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBParameterMask {
public:
    void clear() __asm__("FUN_0809b7b8");

    int m_0;
};

class CHBFunctionProperty {
public:
    void vf2c() __asm__("FUN_080a02dc");

private:
    int m_0[23];
    int m_92;
    int m_96[21];
    CHBParameterMask m_180;
};

void CHBFunctionProperty::vf2c()
{
    m_180.clear();
    m_92 = 0;
}
