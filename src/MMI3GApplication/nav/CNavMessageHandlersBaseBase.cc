/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CNavMessageHandlersBaseBaseC1Ev=0x08ec1c58 _ZN34CNavMessageHandlersBaseBaseMember4C1Ev=0x08ec1c44 _ZTV27CNavMessageHandlersBaseBase=0x09897648 */

#pragma interface

struct CNavMessageHandlersBaseBaseMember4 {
    CNavMessageHandlersBaseBaseMember4();
    int m_0;
    int m_4;
};

class CNavMessageHandlersBaseBase {
public:
    CNavMessageHandlersBaseBase();
    virtual void vf0();

private:
    CNavMessageHandlersBaseBaseMember4 m_4;
};

CNavMessageHandlersBaseBase::CNavMessageHandlersBaseBase()
{
}

CNavMessageHandlersBaseBaseMember4::CNavMessageHandlersBaseBaseMember4()
    : m_0(0), m_4(0)
{
}
