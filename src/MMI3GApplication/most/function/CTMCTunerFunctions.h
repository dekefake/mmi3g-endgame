#ifndef CTMCTUNERFUNCTIONS_H
#define CTMCTUNERFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CTMCTunerProperty100 : public CHBLogFuncPropUnclassified {
public:
    CTMCTunerProperty100();
    virtual ~CTMCTunerProperty100();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
    CHBParaTag m_parameter3;
};

class CTMCTunerProperty202 : public CHBLogFuncPropSingle {
public:
    CTMCTunerProperty202();
    virtual ~CTMCTunerProperty202();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CTMCTunerProperty205 : public CHBLogFuncPropUnclassified {
public:
    CTMCTunerProperty205();
    virtual ~CTMCTunerProperty205();
    virtual void reset();

    CHBParaStream m_parameter;
};

class CTMCTunerProperty206 : public CHBLogFuncPropSingle {
public:
    CTMCTunerProperty206();
    virtual ~CTMCTunerProperty206();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CTMCTunerPropertyc18 : public CHBLogFuncPropUnclassified {
public:
    CTMCTunerPropertyc18();
    virtual ~CTMCTunerPropertyc18();
    virtual void reset();

    CHBParaTag m_parameter;
};

#endif
