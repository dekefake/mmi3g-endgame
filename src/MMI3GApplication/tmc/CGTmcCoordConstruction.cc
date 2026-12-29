/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CGTmcCoordC1Eii=0x08d62482 _ZN10CGTmcCoordC2Ev=0x08d62498 */

class CGTmcCoord {
public:
    CGTmcCoord();
    CGTmcCoord(int value1, int value2);
    int x() const __asm__("FUN_08d6174c");

private:
    int m_0;
    int m_4;
    int m_8;
};

CGTmcCoord::CGTmcCoord(int value1, int value2)
{
    m_4 = value1;
    m_8 = value2;
    m_0 = 0;
}

CGTmcCoord::CGTmcCoord()
{
    m_4 = 0;
    m_8 = 0;
    m_0 = 1;
}

int CGTmcCoord::x() const
{
    return m_4;
}
