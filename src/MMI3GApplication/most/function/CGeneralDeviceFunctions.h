#ifndef CGENERALDEVICEFUNCTIONS_H
#define CGENERALDEVICEFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CGeneralDeviceMethod120 : public CHBLogFuncMethodUnclassified {
public:
    CGeneralDeviceMethod120();
    virtual ~CGeneralDeviceMethod120();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CGeneralDeviceMethod125 : public CHBLogFuncMethodUnclassified {
public:
    CGeneralDeviceMethod125();
    virtual ~CGeneralDeviceMethod125();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
};

class CGeneralDeviceProperty123 : public CHBLogFuncPropUnclassified {
public:
    CGeneralDeviceProperty123();
    virtual ~CGeneralDeviceProperty123();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

#endif
