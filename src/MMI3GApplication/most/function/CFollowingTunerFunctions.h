#ifndef CFOLLOWINGTUNERFUNCTIONS_H
#define CFOLLOWINGTUNERFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBParaBool.h"

class CFollowingTunerRecord200 : public CHBLogFuncPropRecord {
public:
    CFollowingTunerRecord200();
    virtual ~CFollowingTunerRecord200();
    virtual void reset();

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaStream m_parameter4;
};

class CFollowingTunerRecord201 : public CHBLogFuncPropRecord {
public:
    CFollowingTunerRecord201();
    virtual ~CFollowingTunerRecord201();
    virtual void reset();

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CFollowingTunerRecord202 : public CHBLogFuncPropRecord {
public:
    CFollowingTunerRecord202();
    virtual ~CFollowingTunerRecord202();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

class CFollowingTunerRecordf00 : public CHBLogFuncPropRecord {
public:
    CFollowingTunerRecordf00();
    virtual ~CFollowingTunerRecordf00();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

#endif
