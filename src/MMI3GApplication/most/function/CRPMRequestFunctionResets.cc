/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN19CRPMRequestFunction5resetEv=0x0904d39c _ZN19CRPMRequestFunction12resetSessionEP16CHBMethodSession=0x0904d454 _ZN19CRPMReleaseFunction5resetEv=0x0904d6f8 _ZN19CRPMReleaseFunction12resetSessionEP16CHBMethodSession=0x0904d790 _ZN22CRPMReleaseAllFunction5resetEv=0x0904dcc4 _ZN22CRPMReleaseAllFunction12resetSessionEP16CHBMethodSession=0x0904dd4c _ZN27CRPMQueryAllocationFunction5resetEv=0x0904df9c _ZN27CRPMQueryAllocationFunction12resetSessionEP16CHBMethodSession=0x0904e034 */

#pragma interface
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"
#include "CHBParaBool.h"

class CRPMRequestFunction : public CHBFunctionMethodUnclassified {
public:
    CRPMRequestFunction();
    virtual ~CRPMRequestFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CRPMReleaseFunction : public CHBFunctionMethodUnclassified {
public:
    CRPMReleaseFunction();
    virtual ~CRPMReleaseFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
};

class CRPMReleaseAllFunction : public CHBFunctionMethodUnclassified {
public:
    CRPMReleaseAllFunction();
    virtual ~CRPMReleaseAllFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CRPMQueryAllocationFunction : public CHBFunctionMethodUnclassified {
public:
    CRPMQueryAllocationFunction();
    virtual ~CRPMQueryAllocationFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

void CRPMRequestFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CRPMRequestFunction::resetSession(CHBMethodSession *session)
{
}

void CRPMReleaseFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CRPMReleaseFunction::resetSession(CHBMethodSession *session)
{
}

void CRPMReleaseAllFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
}

void CRPMReleaseAllFunction::resetSession(CHBMethodSession *session)
{
}

void CRPMQueryAllocationFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CRPMQueryAllocationFunction::resetSession(CHBMethodSession *session)
{
}
