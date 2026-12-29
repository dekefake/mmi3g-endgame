#ifndef CDATADISPLAYCONSTRUCTORS_H
#define CDATADISPLAYCONSTRUCTORS_H

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CDataDisplayProperty330 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty330();
    virtual ~CDataDisplayProperty330();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CDataDisplayProperty332 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty332();
    virtual ~CDataDisplayProperty332();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CDataDisplayProperty394 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty394();
    virtual ~CDataDisplayProperty394();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
