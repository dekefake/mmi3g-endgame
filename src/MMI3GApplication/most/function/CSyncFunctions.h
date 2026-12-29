#ifndef CSYNCFUNCTIONS_H
#define CSYNCFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CSyncDataInfoFunction : public CHBLogFuncPropUnclassified {
public:
    CSyncDataInfoFunction();
    virtual ~CSyncDataInfoFunction();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CSyncFunction120 : public CHBLogFuncMethodUnclassified {
public:
    CSyncFunction120();
    virtual ~CSyncFunction120();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CSyncFunction124 : public CHBLogFuncPropUnclassified {
public:
    CSyncFunction124();
    virtual ~CSyncFunction124();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CSyncFunction125 : public CHBLogFuncMethodUnclassified {
public:
    CSyncFunction125();
    virtual ~CSyncFunction125();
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

class CSyncFunction106 : public CHBLogFuncMethodUnclassified {
public:
    CSyncFunction106();
    virtual ~CSyncFunction106();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CSyncFunction105 : public CHBLogFuncMethodUnclassified {
public:
    CSyncFunction105();
    virtual ~CSyncFunction105();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CSyncSourceInfoFunction : public CHBLogFuncPropUnclassified {
public:
    CSyncSourceInfoFunction();
    virtual ~CSyncSourceInfoFunction();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
    CHBParaTag m_parameter3;
};

class CSyncAllocateFunction : public CHBLogFuncMethodUnclassified {
public:
    CSyncAllocateFunction();
    virtual ~CSyncAllocateFunction();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CSyncDeallocateFunction : public CHBLogFuncMethodUnclassified {
public:
    CSyncDeallocateFunction();
    virtual ~CSyncDeallocateFunction();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CSyncSinkInfoFunction : public CHBLogFuncPropUnclassified {
public:
    CSyncSinkInfoFunction();
    virtual ~CSyncSinkInfoFunction();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
    CHBParaTag m_parameter3;
};

class CSyncConnectFunction : public CHBLogFuncMethodUnclassified {
public:
    CSyncConnectFunction();
    virtual ~CSyncConnectFunction();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
    CHBParaTag m_parameter3;
};

class CSyncDisconnectFunction : public CHBLogFuncMethodUnclassified {
public:
    CSyncDisconnectFunction();
    virtual ~CSyncDisconnectFunction();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CSyncSinkNameFunction : public CHBLogFuncPropUnclassified {
public:
    CSyncSinkNameFunction();
    virtual ~CSyncSinkNameFunction();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CSyncFunctionF00 : public CHBLogFuncPropUnclassified {
public:
    CSyncFunctionF00();
    virtual ~CSyncFunctionF00();
    virtual void reset();

    CHBParaString m_parameter;
};

class CSyncFunctionFE1 : public CHBLogFuncMethodUnclassified {
public:
    CSyncFunctionFE1();
    virtual ~CSyncFunctionFE1();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaStream m_parameter5;
};

class CSyncFunctionFE3 : public CHBLogFuncMethodUnclassified {
public:
    CSyncFunctionFE3();
    virtual ~CSyncFunctionFE3();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

#endif
