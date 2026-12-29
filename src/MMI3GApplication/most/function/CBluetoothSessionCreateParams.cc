/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CBluetoothSessionMethod21012createParamsEP16CHBMethodSession=0x08ff2f64 _ZN26CBluetoothSessionMethod22412createParamsEP16CHBMethodSession=0x08ff3bc0 _ZN26CBluetoothSessionMethod43312createParamsEP16CHBMethodSession=0x08ff48e0 _ZN51CBluetoothSessionMethod210LogFuncMethodUnclassified12createParamsEP16CHBMethodSession=0x08ff7aa8 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"

class CBluetoothSessionMethod210 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothSessionMethod210();
    virtual ~CBluetoothSessionMethod210();
    virtual void createParams(CHBMethodSession *session);
};

class CBluetoothSessionMethod224 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothSessionMethod224();
    virtual ~CBluetoothSessionMethod224();
    virtual void createParams(CHBMethodSession *session);
};

class CBluetoothSessionMethod433 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothSessionMethod433();
    virtual ~CBluetoothSessionMethod433();
    virtual void createParams(CHBMethodSession *session);
};

class CBluetoothSessionMethod210LogFuncMethodUnclassified : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothSessionMethod210LogFuncMethodUnclassified();
    virtual ~CBluetoothSessionMethod210LogFuncMethodUnclassified();
    virtual void createParams(CHBMethodSession *session);
};

void CBluetoothSessionMethod210::createParams(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startParams.reserve(0);
        session->m_startResultParams.reserve(0);
        session->m_abortParams.reserve(0);
        session->m_resultMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_abortMask.resize(0, 0);
    }
}

void CBluetoothSessionMethod224::createParams(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startParams.reserve(0);
        session->m_startResultParams.reserve(0);
        session->m_abortParams.reserve(0);
        session->m_resultMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_abortMask.resize(0, 0);
    }
}

void CBluetoothSessionMethod433::createParams(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startParams.reserve(0);
        session->m_startResultParams.reserve(0);
        session->m_abortParams.reserve(0);
        session->m_resultMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_abortMask.resize(0, 0);
    }
}

void CBluetoothSessionMethod210LogFuncMethodUnclassified::createParams(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startParams.reserve(0);
        session->m_startResultParams.reserve(0);
        session->m_abortParams.reserve(0);
        session->m_resultMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_startMask.resize(0, 0);
        session->m_abortMask.resize(0, 0);
    }
}
