#ifndef CBLUETOOTHCONSTRUCTORS_H
#define CBLUETOOTHCONSTRUCTORS_H

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CBluetoothProperty200 : public CHBLogFuncPropUnclassified {
public:
    CBluetoothProperty200();
    virtual ~CBluetoothProperty200();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothPropertyc04 : public CHBLogFuncPropSingle {
public:
    CBluetoothPropertyc04();
    virtual ~CBluetoothPropertyc04();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothPropertyc06 : public CHBLogFuncPropSingle {
public:
    CBluetoothPropertyc06();
    virtual ~CBluetoothPropertyc06();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothMethodc0a : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethodc0a();
    virtual ~CBluetoothMethodc0a();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothPropertyc10 : public CHBLogFuncPropUnclassified {
public:
    CBluetoothPropertyc10();
    virtual ~CBluetoothPropertyc10();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaString m_parameter2;
    CHBParaString m_parameter3;
};

#endif
