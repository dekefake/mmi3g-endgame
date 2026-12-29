/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7MsgAb74C1Eii=0x08988868 */

class MsgAb74 {
public:
    MsgAb74(int value1, int value2);

private:
    int m_0;
    int m_4;
};

MsgAb74::MsgAb74(int value1, int value2)
{
    m_0 = value1;
    m_4 = value2;
}
