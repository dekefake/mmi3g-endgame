/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN17CHBFunctionMethodD2Ev=0x080ab768 _ZN11CHBParaBoolD1Ev=0x0809e644 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZTV19CRPMReleaseFunction=0x099854a8 _ZN19CRPMReleaseFunctionD1Ev=0x0904d638 _ZTV22CRPMReleaseAllFunction=0x099855b8 _ZN22CRPMReleaseAllFunctionD1Ev=0x0904dc2c _ZN13CHBParaStreamD1Ev=0x0809b908 _ZTV27CRPMQueryAllocationFunction=0x09985650 _ZN27CRPMQueryAllocationFunctionD1Ev=0x0904dedc */

#pragma interface
#include "CHBFunctionMethod.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBParaBool.h"

class CRPMReleaseFunction : public CHBFunctionMethod {
public:
    CRPMReleaseFunction();
    virtual ~CRPMReleaseFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
};

class CRPMReleaseAllFunction : public CHBFunctionMethod {
public:
    CRPMReleaseAllFunction();
    virtual ~CRPMReleaseAllFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CRPMQueryAllocationFunction : public CHBFunctionMethod {
public:
    CRPMQueryAllocationFunction();
    virtual ~CRPMQueryAllocationFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

CRPMReleaseFunction::~CRPMReleaseFunction()
{
}

CRPMReleaseAllFunction::~CRPMReleaseAllFunction()
{
}

CRPMQueryAllocationFunction::~CRPMQueryAllocationFunction()
{
}
