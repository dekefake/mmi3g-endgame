/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CSotTaskBaseC1Ev=0x08f3e680 _ZN19CSotTaskBaseMember4C1Ev=0x08f3e66c _ZTV12CSotTaskBase=0x09926180 */

#pragma interface

struct CSotTaskBaseMember4 {
    CSotTaskBaseMember4();
    int m_0;
    int m_4;
};

class CSotTaskBase {
public:
    CSotTaskBase();
    virtual void vf0();

private:
    CSotTaskBaseMember4 m_4;
};

CSotTaskBase::CSotTaskBase()
{
}

CSotTaskBaseMember4::CSotTaskBaseMember4()
    : m_0(0), m_4(0)
{
}
