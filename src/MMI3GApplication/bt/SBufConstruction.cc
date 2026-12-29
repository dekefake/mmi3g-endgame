/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN4SBufC1Ev=0x08832c80 */

class SBuf {
public:
    SBuf();

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

SBuf::SBuf()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
