#ifndef CDATADISPLAYFUNCTIONS_H
#define CDATADISPLAYFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CDataDisplayProperty300 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty300();
    virtual ~CDataDisplayProperty300();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CDataDisplayProperty302 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty302();
    virtual ~CDataDisplayProperty302();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaString m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
    CHBParaTag m_parameter9;
    CHBParaTag m_parameter10;
    CHBParaTag m_parameter11;
};

class CDataDisplayProperty336 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty336();
    virtual ~CDataDisplayProperty336();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CDataDisplayProperty3dc : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty3dc();
    virtual ~CDataDisplayProperty3dc();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

class CDataDisplayProperty3de : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty3de();
    virtual ~CDataDisplayProperty3de();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CDataDisplayProperty3da : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty3da();
    virtual ~CDataDisplayProperty3da();
    virtual void reset();
};

class CDataDisplayProperty3e0 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty3e0();
    virtual ~CDataDisplayProperty3e0();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaBool m_parameter3;
    CHBParaString m_parameter4;
};

class CDataDisplayProperty3e2 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty3e2();
    virtual ~CDataDisplayProperty3e2();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CDataDisplayProperty3e4 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty3e4();
    virtual ~CDataDisplayProperty3e4();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CDataDisplayProperty390 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty390();
    virtual ~CDataDisplayProperty390();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaBool m_parameter3;
    CHBParaStream m_parameter4;
};

class CDataDisplayProperty405 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty405();
    virtual ~CDataDisplayProperty405();
    virtual void reset();

    CHBParaTag m_parameter;
};

#endif
