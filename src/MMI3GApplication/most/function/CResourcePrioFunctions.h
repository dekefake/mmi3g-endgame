#ifndef CRESOURCEPRIOFUNCTIONS_H
#define CRESOURCEPRIOFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBParaBool.h"

class CResourcePrioMethodd80 : public CHBLogFuncMethodUnclassified {
public:
    CResourcePrioMethodd80();
    virtual ~CResourcePrioMethodd80();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CResourcePrioMethodd81 : public CHBLogFuncMethodUnclassified {
public:
    CResourcePrioMethodd81();
    virtual ~CResourcePrioMethodd81();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
};

class CResourcePrioMethodd84 : public CHBLogFuncMethodUnclassified {
public:
    CResourcePrioMethodd84();
    virtual ~CResourcePrioMethodd84();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CResourcePrioMethodd85 : public CHBLogFuncMethodUnclassified {
public:
    CResourcePrioMethodd85();
    virtual ~CResourcePrioMethodd85();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

#endif
