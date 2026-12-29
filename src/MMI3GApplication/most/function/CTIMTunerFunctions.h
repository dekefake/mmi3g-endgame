#ifndef CTIMTUNERFUNCTIONS_H
#define CTIMTUNERFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CTIMTunerRecord200 : public CHBLogFuncPropRecord {
public:
    CTIMTunerRecord200();
    virtual ~CTIMTunerRecord200();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CTIMTunerRecord203 : public CHBLogFuncPropRecord {
public:
    CTIMTunerRecord203();
    virtual ~CTIMTunerRecord203();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
};

class CTIMTunerRecord401 : public CHBLogFuncPropRecord {
public:
    CTIMTunerRecord401();
    virtual ~CTIMTunerRecord401();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CTIMTunerProperty403 : public CHBLogFuncPropSingle {
public:
    CTIMTunerProperty403();
    virtual ~CTIMTunerProperty403();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CTIMTunerRecord404 : public CHBLogFuncPropRecord {
public:
    CTIMTunerRecord404();
    virtual ~CTIMTunerRecord404();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaBool m_parameter2;
};

#endif
