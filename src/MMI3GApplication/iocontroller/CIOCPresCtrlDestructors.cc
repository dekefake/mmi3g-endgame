/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV17CIOCPresCtrlFront=0x096bed88 _ZTV14CIOCPresCtrlGW=0x096bfff8 _ZTV17CIOCPresCtrlOnOff=0x096c0f8c _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN9CHBObjectD2Ev=0x080753b4 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN9CIOCStateD1Ev=0x08905c74 _ZN17CIOCPresCtrlFrontD1Ev=0x08905d80 _ZN14CIOCPresCtrlGWD1Ev=0x08908288 _ZN17CIOCPresCtrlOnOffD1Ev=0x08909fa8 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBTimerListener.h"

class CMostEventClient
{
public:
    virtual ~CMostEventClient();
    virtual void vf08();
    int m_4[3];
};

class CCarRecord
{
public:
    void removeListener(CMostEventClient *listener) __asm__("FUN_08c6e32c");
};

class CCarComfortModel
{
public:
    CCarRecord *frontAccess() __asm__("FUN_08754f08");
    CCarRecord *gatewayAccess() __asm__("FUN_08754ef4");
    CCarRecord *onOffAccess() __asm__("FUN_08754ee0");
    void removeClient(CMostEventClient *client) __asm__("FUN_08c6f068");
};

class CHBObject
{
public:
    virtual ~CHBObject();
    int m_4[4];
};

class CIOCState
{
public:
    ~CIOCState();
    int m_0;
};

class CIOCPresCtrlFront : public CHBObject, public CMostEventClient, public CHBTimerListener
{
public:
    virtual ~CIOCPresCtrlFront();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    int m_pad;
    CCarComfortModel *m_model;
    int m_60[3];
    CIOCState m_state;
};

class CIOCPresCtrlGW : public CHBObject, public CMostEventClient, public CHBTimerListener
{
public:
    virtual ~CIOCPresCtrlGW();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    int m_pad;
    CCarComfortModel *m_model;
    int m_60[3];
    CIOCState m_state;
};

class CIOCPresCtrlOnOff : public CHBObject, public CMostEventClient, public CHBTimerListener
{
public:
    virtual ~CIOCPresCtrlOnOff();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    int m_pad;
    CCarComfortModel *m_model;
    int m_60[3];
    CIOCState m_state;
};

CIOCPresCtrlFront::~CIOCPresCtrlFront()
{
    CIOCPresCtrlFront *self = this;
    m_model->frontAccess()->removeListener(self);
    m_model->removeClient(this);
}

CIOCPresCtrlGW::~CIOCPresCtrlGW()
{
    CIOCPresCtrlGW *self = this;
    m_model->gatewayAccess()->removeListener(self);
    m_model->removeClient(this);
}

CIOCPresCtrlOnOff::~CIOCPresCtrlOnOff()
{
    CIOCPresCtrlOnOff *self = this;
    m_model->onOffAccess()->removeListener(self);
    m_model->removeClient(this);
}
