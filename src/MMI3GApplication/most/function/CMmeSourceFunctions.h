#ifndef CMMESOURCEFUNCTIONS_H
#define CMMESOURCEFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CMmeSourceProperty116 : public CHBLogFuncPropUnclassified {
public:
    CMmeSourceProperty116();
    virtual ~CMmeSourceProperty116();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMmeSourceMethod120 : public CHBLogFuncMethodUnclassified {
public:
    CMmeSourceMethod120();
    virtual ~CMmeSourceMethod120();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMmeSourceMethod121 : public CHBLogFuncMethodUnclassified {
public:
    CMmeSourceMethod121();
    virtual ~CMmeSourceMethod121();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMmeSourceMethod122 : public CHBLogFuncMethodUnclassified {
public:
    CMmeSourceMethod122();
    virtual ~CMmeSourceMethod122();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMmeSourceProperty123 : public CHBLogFuncPropUnclassified {
public:
    CMmeSourceProperty123();
    virtual ~CMmeSourceProperty123();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CMmeSourceProperty124 : public CHBLogFuncPropUnclassified {
public:
    CMmeSourceProperty124();
    virtual ~CMmeSourceProperty124();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMmeSourceMethod125 : public CHBLogFuncMethodUnclassified {
public:
    CMmeSourceMethod125();
    virtual ~CMmeSourceMethod125();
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

#endif
