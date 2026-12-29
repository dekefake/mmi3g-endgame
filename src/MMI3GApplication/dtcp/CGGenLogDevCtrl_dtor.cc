/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CGGenLogDevCtrl=0x09519c1c _ZN15CGGenLogDevCtrlD1Ev=0x0843e678 _ZN19CGGenLogDevCtrlBaseD2Ev=0x080b43a4 _ZN21CGGenLogDevCtrlMemberD1Ev=0x0843fa34 _ZdlPv=0x0807e414 */
#pragma interface

class CGGenLogDevCtrlBase {
public:
    virtual ~CGGenLogDevCtrlBase();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();

private:
    int m_4[3];
};

class CGGenLogDevCtrlBase16 {
public:
    virtual void vf00();

private:
    int m_4[7];
};

class CGGenLogDevCtrlMember {
public:
    ~CGGenLogDevCtrlMember();

private:
    int m_0[4];
};

class CGGenLogDevCtrl : public CGGenLogDevCtrlBase, public CGGenLogDevCtrlBase16 {
public:
    virtual ~CGGenLogDevCtrl();

private:
    int *m_48;
    int m_52[4];
    CGGenLogDevCtrlMember m_68;
};

CGGenLogDevCtrl::~CGGenLogDevCtrl()
{
    if (m_48)
        delete m_48;
}
