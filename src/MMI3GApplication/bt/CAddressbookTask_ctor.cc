/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CCarArgTaskBaseC2EPv=0x08879e24 _ZN16CAddressbookTaskC1EPviii=0x0887a11c _ZTV16CAddressbookTask=0x09682c14 */
#pragma interface

class CCarArgTaskBase {
public:
    CCarArgTaskBase(void *owner);
    virtual void vf00();

    int m_4[2];
};

class CAddressbookTask : public CCarArgTaskBase {
public:
    CAddressbookTask(void *owner, int a, int b, int c);

private:
    int m_12;
    int m_16;
    int m_20;
};

CAddressbookTask::CAddressbookTask(void *owner, int a, int b, int c) : CCarArgTaskBase(owner), m_12(a), m_16(b), m_20(c)
{
}
