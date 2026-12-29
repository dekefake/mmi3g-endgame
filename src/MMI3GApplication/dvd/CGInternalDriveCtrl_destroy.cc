/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGInternalDriveCtrlD0Ev=0x083cdfe4 _ZN9CHBObjectD2Ev=0x080753b4 _ZTV19CGInternalDriveCtrl=0x094f6e08 _ZdlPv=0x0807e414 */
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

class CGInternalDriveCtrl : public CHBObject {
public:
    virtual ~CGInternalDriveCtrl();

private:
    CObject *m_24;
};

CGInternalDriveCtrl::~CGInternalDriveCtrl()
{
    delete m_24;
    m_24 = 0;
}
