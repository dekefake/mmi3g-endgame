/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CBrowserDevCtrlD0Ev=0x083c8ebc _ZN9CHBObjectD2Ev=0x080753b4 _ZTV15CBrowserDevCtrl=0x094f5760 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CHBObject {
public:
    virtual ~CHBObject();

private:
    int m_4[5];
};

class CBrowserDevCtrl : public CHBObject {
public:
    virtual ~CBrowserDevCtrl();

private:
    CObject *m_24;
};

CBrowserDevCtrl::~CBrowserDevCtrl()
{
    delete m_24;
    m_24 = 0;
}
