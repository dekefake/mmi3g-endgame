#ifndef CDTCPFUNCTIONS_H
#define CDTCPFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CDTCPFunction120 : public CHBLogFuncMethodUnclassified {
public:
    CDTCPFunction120();
    virtual ~CDTCPFunction120();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CDTCPControlPacketFunction : public CHBLogFuncMethodUnclassified {
public:
    CDTCPControlPacketFunction();
    virtual ~CDTCPControlPacketFunction();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CDTCPStatusFunction : public CHBLogFuncMethodUnclassified {
public:
    CDTCPStatusFunction();
    virtual ~CDTCPStatusFunction();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CDTCPCipherStatusFunction : public CHBLogFuncPropUnclassified {
public:
    CDTCPCipherStatusFunction();
    virtual ~CDTCPCipherStatusFunction();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CDTCPInfoFunction : public CHBLogFuncPropUnclassified {
public:
    CDTCPInfoFunction();
    virtual ~CDTCPInfoFunction();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CDTCPFunction125 : public CHBLogFuncMethodUnclassified {
public:
    CDTCPFunction125();
    virtual ~CDTCPFunction125();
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
