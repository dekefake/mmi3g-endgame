/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZTV12CRACPresCtrl=0x096b2af8 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN9CHBObjectD2Ev=0x080753b4 _ZN12CRACPresCtrlD0Ev=0x088f6df4 _ZdlPv=0x0807e414 */
#pragma interface

class CMostEventClient
{
public:
    virtual ~CMostEventClient();
    int m_4[4];
};

class CCarRecord
{
public:
    void removeListener(CMostEventClient *listener) __asm__("FUN_08c6e32c");
};

class CCarComfortModel
{
public:
    CCarRecord *access() __asm__("FUN_092168a8");
    void removeClient(CMostEventClient *client) __asm__("FUN_08c6f068");
};

class CHBObject
{
public:
    virtual ~CHBObject();
    int m_4[4];
};

class CRACPresCtrl : public CHBObject, public CMostEventClient
{
public:
    virtual ~CRACPresCtrl();
    virtual void vf08();
    CCarComfortModel *m_model;
};

CRACPresCtrl::~CRACPresCtrl()
{
    CRACPresCtrl *self = this;
    m_model->access()->removeListener(self);
    m_model->removeClient(this);
}
