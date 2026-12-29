/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CBrowserConnectEventC1Eii=0x083a4928 */

class CBrowserConnectEvent {
public:
    CBrowserConnectEvent(int value1, int value2);

private:
    int m_0;
    int m_4;
};

CBrowserConnectEvent::CBrowserConnectEvent(int value1, int value2)
{
    m_0 = value1;
    m_4 = value2;
}
