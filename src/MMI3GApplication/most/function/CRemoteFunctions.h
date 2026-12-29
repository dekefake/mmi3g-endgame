#ifndef CREMOTEFUNCTIONS_H
#define CREMOTEFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CRemoteProperty201 : public CHBLogFuncMethodUnclassified {
public:
    CRemoteProperty201();
    virtual ~CRemoteProperty201();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CRemoteProperty202 : public CHBLogFuncMethodUnclassified {
public:
    CRemoteProperty202();
    virtual ~CRemoteProperty202();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CRemoteProperty400 : public CHBLogFuncMethodUnclassified {
public:
    CRemoteProperty400();
    virtual ~CRemoteProperty400();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CRemoteProperty401 : public CHBLogFuncPropUnclassified {
public:
    CRemoteProperty401();
    virtual ~CRemoteProperty401();
    virtual void reset();

    CHBParaStream m_parameter1;
    CHBParaStream m_parameter2;
};

class CRemoteProperty423 : public CHBLogFuncPropUnclassified {
public:
    CRemoteProperty423();
    virtual ~CRemoteProperty423();
    virtual void reset();

    CHBParaStream m_parameter;
};

class CRemoteProperty460 : public CHBLogFuncPropUnclassified {
public:
    CRemoteProperty460();
    virtual ~CRemoteProperty460();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CRemoteProperty462 : public CHBLogFuncMethodUnclassified {
public:
    CRemoteProperty462();
    virtual ~CRemoteProperty462();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CRemoteProperty463 : public CHBLogFuncPropUnclassified {
public:
    CRemoteProperty463();
    virtual ~CRemoteProperty463();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CRemoteProperty464 : public CHBLogFuncMethodUnclassified {
public:
    CRemoteProperty464();
    virtual ~CRemoteProperty464();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CRemoteProperty465 : public CHBLogFuncPropUnclassified {
public:
    CRemoteProperty465();
    virtual ~CRemoteProperty465();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CRemoteProperty466 : public CHBLogFuncPropUnclassified {
public:
    CRemoteProperty466();
    virtual ~CRemoteProperty466();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CRemoteProperty4E0 : public CHBLogFuncPropUnclassified {
public:
    CRemoteProperty4E0();
    virtual ~CRemoteProperty4E0();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

class CRemoteProperty4E1 : public CHBLogFuncPropRecord {
public:
    CRemoteProperty4E1();
    virtual ~CRemoteProperty4E1();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaString m_parameter2;
};

class CRemotePropertyF20 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF20();
    virtual ~CRemotePropertyF20();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CRemotePropertyF21 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF21();
    virtual ~CRemotePropertyF21();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CRemotePropertyF22 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF22();
    virtual ~CRemotePropertyF22();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CRemotePropertyF23 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF23();
    virtual ~CRemotePropertyF23();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CRemotePropertyF24 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF24();
    virtual ~CRemotePropertyF24();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CRemotePropertyF25 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF25();
    virtual ~CRemotePropertyF25();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CRemotePropertyF26 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF26();
    virtual ~CRemotePropertyF26();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CRemotePropertyF27 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF27();
    virtual ~CRemotePropertyF27();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CRemotePropertyF28 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF28();
    virtual ~CRemotePropertyF28();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CRemotePropertyF29 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF29();
    virtual ~CRemotePropertyF29();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CRemotePropertyF30 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF30();
    virtual ~CRemotePropertyF30();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CRemotePropertyF31 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF31();
    virtual ~CRemotePropertyF31();
    virtual void reset();

    CHBParaStream m_parameter;
};

class CRemotePropertyF32 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF32();
    virtual ~CRemotePropertyF32();
    virtual void reset();

    CHBParaStream m_parameter;
};

class CRemotePropertyF50 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF50();
    virtual ~CRemotePropertyF50();
    virtual void reset();

    CHBParaTag m_parameter;
};

#endif
