#ifndef CSDARSTUNERFUNCTIONS_H
#define CSDARSTUNERFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CSDARSTunerProperty215 : public CHBLogFuncPropSingle {
public:
    CSDARSTunerProperty215();
    virtual ~CSDARSTunerProperty215();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CSDARSTunerText216 : public CHBLogFuncPropSingle {
public:
    CSDARSTunerText216();
    virtual ~CSDARSTunerText216();
    virtual void reset();

    CHBParaString m_parameter;
};

class CSDARSTunerRecordf12 : public CHBLogFuncPropRecord {
public:
    CSDARSTunerRecordf12();
    virtual ~CSDARSTunerRecordf12();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaString m_parameter3;
    CHBParaString m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
};

class CSDARSTunerRecordf15 : public CHBLogFuncPropRecord {
public:
    CSDARSTunerRecordf15();
    virtual ~CSDARSTunerRecordf15();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
    CHBParaString m_parameter3;
    CHBParaString m_parameter4;
    CHBParaString m_parameter5;
    CHBParaString m_parameter6;
    CHBParaString m_parameter7;
    CHBParaString m_parameter8;
};

class CSDARSTunerTextf20 : public CHBLogFuncPropSingle {
public:
    CSDARSTunerTextf20();
    virtual ~CSDARSTunerTextf20();
    virtual void reset();

    CHBParaString m_parameter;
};

class CSDARSTunerRecordf51 : public CHBLogFuncPropRecord {
public:
    CSDARSTunerRecordf51();
    virtual ~CSDARSTunerRecordf51();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
};

class CSDARSTunerMethodfa0 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTunerMethodfa0();
    virtual ~CSDARSTunerMethodfa0();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CSDARSTunerPropertyfa1 : public CHBLogFuncPropUnclassified {
public:
    CSDARSTunerPropertyfa1();
    virtual ~CSDARSTunerPropertyfa1();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CSDARSTunerPropertyfa2 : public CHBLogFuncPropUnclassified {
public:
    CSDARSTunerPropertyfa2();
    virtual ~CSDARSTunerPropertyfa2();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CSDARSTunerMethodfa3 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTunerMethodfa3();
    virtual ~CSDARSTunerMethodfa3();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaString m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
};

#endif
