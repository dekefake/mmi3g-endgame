#ifndef CAMPLIFIERFUNCTIONS_H
#define CAMPLIFIERFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaBoolField.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CAmplifierProperty113 : public CHBLogFuncPropUnclassified {
public:
    CAmplifierProperty113();
    virtual ~CAmplifierProperty113();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaBool m_parameter2;
};

class CAmplifierProperty114 : public CHBLogFuncPropUnclassified {
public:
    CAmplifierProperty114();
    virtual ~CAmplifierProperty114();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
};

class CAmplifierProperty202 : public CHBLogFuncPropSingle {
public:
    CAmplifierProperty202();
    virtual ~CAmplifierProperty202();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CAmplifierProperty203 : public CHBLogFuncPropSingle {
public:
    CAmplifierProperty203();
    virtual ~CAmplifierProperty203();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CAmplifierPropertyd10 : public CHBLogFuncPropUnclassified {
public:
    CAmplifierPropertyd10();
    virtual ~CAmplifierPropertyd10();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CAmplifierProperty402 : public CHBLogFuncPropSingle {
public:
    CAmplifierProperty402();
    virtual ~CAmplifierProperty402();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CAmplifierProperty46b : public CHBLogFuncPropSingle {
public:
    CAmplifierProperty46b();
    virtual ~CAmplifierProperty46b();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CAmplifierPropertyd12 : public CHBLogFuncPropRecord {
public:
    CAmplifierPropertyd12();
    virtual ~CAmplifierPropertyd12();
    virtual void reset();

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CAmplifierMethodd1d : public CHBLogFuncMethodUnclassified {
public:
    CAmplifierMethodd1d();
    virtual ~CAmplifierMethodd1d();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaStream m_parameter;
};

class CAmplifierPropertyd1a : public CHBLogFuncPropUnclassified {
public:
    CAmplifierPropertyd1a();
    virtual ~CAmplifierPropertyd1a();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

class CAmplifierProperty404 : public CHBLogFuncPropSingle {
public:
    CAmplifierProperty404();
    virtual ~CAmplifierProperty404();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CAmplifierPropertyced : public CHBLogFuncPropUnclassified {
public:
    CAmplifierPropertyced();
    virtual ~CAmplifierPropertyced();
    virtual void reset();

    CHBParaBoolField m_parameter;
};

class CAmplifierPropertyd13 : public CHBLogFuncPropSingle {
public:
    CAmplifierPropertyd13();
    virtual ~CAmplifierPropertyd13();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CAmplifierPropertyd15 : public CHBLogFuncPropSingle {
public:
    CAmplifierPropertyd15();
    virtual ~CAmplifierPropertyd15();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CAmplifierPropertyd16 : public CHBLogFuncPropUnclassified {
public:
    CAmplifierPropertyd16();
    virtual ~CAmplifierPropertyd16();
    virtual void reset();

    CHBParaBoolField m_parameter;
};

class CAmplifierPropertyd17 : public CHBLogFuncPropSingle {
public:
    CAmplifierPropertyd17();
    virtual ~CAmplifierPropertyd17();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CAmplifierPropertyd18 : public CHBLogFuncPropSingle {
public:
    CAmplifierPropertyd18();
    virtual ~CAmplifierPropertyd18();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CAmplifierPropertycfd : public CHBLogFuncPropUnclassified {
public:
    CAmplifierPropertycfd();
    virtual ~CAmplifierPropertycfd();
    virtual void reset();

    CHBParaTag m_parameter;
};

#endif
