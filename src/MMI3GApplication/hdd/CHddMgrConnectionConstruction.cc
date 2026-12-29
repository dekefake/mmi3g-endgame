/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CHddMgrConnectionC1Ei=0x0853d218 */

class CHddMgrConnection {
public:
    CHddMgrConnection(int value);

private:
    int m_0;
    int m_4;
    int m_8;
};

CHddMgrConnection::CHddMgrConnection(int value)
{
    m_0 = value;
    m_4 = -1;
    m_8 = -1;
}
