/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CISPosMainObj7restartEv=0x08ee061c */
class CISPosMainObj {
public:
    void restart();

private:
    int m_0[3391];
    int m_13564;
};

void CISPosMainObj::restart()
{
    m_13564 = 1;
}
