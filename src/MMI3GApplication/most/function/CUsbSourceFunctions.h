#ifndef CUSBSOURCEFUNCTIONS_H
#define CUSBSOURCEFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"

class CUsbSourceMethod111 : public CHBLogFuncMethodUnclassified {
public:
    CUsbSourceMethod111();
    virtual ~CUsbSourceMethod111();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
    CHBParaTag m_parameter3;
};

class CUsbSourceMethod112 : public CHBLogFuncMethodUnclassified {
public:
    CUsbSourceMethod112();
    virtual ~CUsbSourceMethod112();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

#endif
