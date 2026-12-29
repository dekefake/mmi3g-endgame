/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CTVTuneDownFunction12createParamsEP16CHBMethodSession=0x09020670 _ZN17CTVTuneUpFunction12createParamsEP16CHBMethodSession=0x0902097c _ZN23CTVSwitchSourceFunction12createParamsEP16CHBMethodSession=0x09020dd4 _ZN17CTVTuneToFunction12createParamsEP16CHBMethodSession=0x0902196c _ZN20CTVAutostoreFunction12createParamsEP16CHBMethodSession=0x09022bfc */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"

class CTVTuneDownFunction : public CHBLogFuncMethodUnclassified {
public:
    CTVTuneDownFunction();
    virtual ~CTVTuneDownFunction();
    virtual void createParams(CHBMethodSession *session);
};

class CTVTuneUpFunction : public CHBLogFuncMethodUnclassified {
public:
    CTVTuneUpFunction();
    virtual ~CTVTuneUpFunction();
    virtual void createParams(CHBMethodSession *session);
};

class CTVSwitchSourceFunction : public CHBLogFuncMethodUnclassified {
public:
    CTVSwitchSourceFunction();
    virtual ~CTVSwitchSourceFunction();
    virtual void createParams(CHBMethodSession *session);
};

class CTVTuneToFunction : public CHBLogFuncMethodUnclassified {
public:
    CTVTuneToFunction();
    virtual ~CTVTuneToFunction();
    virtual void createParams(CHBMethodSession *session);
};

class CTVAutostoreFunction : public CHBLogFuncMethodUnclassified {
public:
    CTVAutostoreFunction();
    virtual ~CTVAutostoreFunction();
    virtual void createParams(CHBMethodSession *session);
};

void CTVTuneDownFunction::createParams(CHBMethodSession *session)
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

void CTVTuneUpFunction::createParams(CHBMethodSession *session)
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

void CTVSwitchSourceFunction::createParams(CHBMethodSession *session)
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

void CTVTuneToFunction::createParams(CHBMethodSession *session)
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

void CTVAutostoreFunction::createParams(CHBMethodSession *session)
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
