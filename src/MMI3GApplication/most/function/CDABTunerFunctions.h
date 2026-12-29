#ifndef CDABTUNERFUNCTIONS_H
#define CDABTUNERFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBLogFuncPropDynamicArrayOfRecord.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CDABTunerMethod221 : public CHBLogFuncMethodUnclassified {
public:
    CDABTunerMethod221();
    virtual ~CDABTunerMethod221();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CDABTunerMethod222 : public CHBLogFuncMethodUnclassified {
public:
    CDABTunerMethod222();
    virtual ~CDABTunerMethod222();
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
};

class CDABTunerMethodf02 : public CHBLogFuncMethodUnclassified {
public:
    CDABTunerMethodf02();
    virtual ~CDABTunerMethodf02();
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

class CDABTunerProperty210 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty210();
    virtual ~CDABTunerProperty210();
    virtual void reset();
};

class CDABTunerPropertyf03 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf03();
    virtual ~CDABTunerPropertyf03();
    virtual void reset();
};

class CDABTunerPropertyf04 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf04();
    virtual ~CDABTunerPropertyf04();
    virtual void reset();
};

class CDABTunerProperty213 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty213();
    virtual ~CDABTunerProperty213();
    virtual void reset();
};

class CDABTunerProperty402 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty402();
    virtual ~CDABTunerProperty402();
    virtual void reset();
};

class CDABTunerPropertyf09 : public CHBLogFuncPropUnclassified {
public:
    CDABTunerPropertyf09();
    virtual ~CDABTunerPropertyf09();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CDABTunerPropertyf0c : public CHBLogFuncPropSingle {
public:
    CDABTunerPropertyf0c();
    virtual ~CDABTunerPropertyf0c();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CDABTunerPropertyf05 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf05();
    virtual ~CDABTunerPropertyf05();
    virtual void reset();
};

class CDABTunerProperty430 : public CHBLogFuncPropSingle {
public:
    CDABTunerProperty430();
    virtual ~CDABTunerProperty430();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CDABTunerProperty500 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty500();
    virtual ~CDABTunerProperty500();
    virtual void reset();
};

class CDABTunerProperty510 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty510();
    virtual ~CDABTunerProperty510();
    virtual void reset();
};

class CDABTunerProperty520 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty520();
    virtual ~CDABTunerProperty520();
    virtual void reset();
};

class CDABTunerPropertyf07 : public CHBLogFuncPropSingle {
public:
    CDABTunerPropertyf07();
    virtual ~CDABTunerPropertyf07();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CDABTunerPropertyf08 : public CHBLogFuncPropSingle {
public:
    CDABTunerPropertyf08();
    virtual ~CDABTunerPropertyf08();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CDABTunerRecordf0a : public CHBLogFuncPropRecord {
public:
    CDABTunerRecordf0a();
    virtual ~CDABTunerRecordf0a();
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

class CDABTunerPropertyf0b : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf0b();
    virtual ~CDABTunerPropertyf0b();
    virtual void reset();
};

class CDABTunerRecordf0d : public CHBLogFuncPropRecord {
public:
    CDABTunerRecordf0d();
    virtual ~CDABTunerRecordf0d();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
};

class CDABTunerPropertyf13 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf13();
    virtual ~CDABTunerPropertyf13();
    virtual void reset();
};

class CDABTunerMethodf15 : public CHBLogFuncMethodUnclassified {
public:
    CDABTunerMethodf15();
    virtual ~CDABTunerMethodf15();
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
};

class CDABTunerPropertyfa0 : public CHBLogFuncPropSingle {
public:
    CDABTunerPropertyfa0();
    virtual ~CDABTunerPropertyfa0();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CDABTunerPropertyfa1 : public CHBLogFuncPropSingle {
public:
    CDABTunerPropertyfa1();
    virtual ~CDABTunerPropertyfa1();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CDABTunerRecordc02 : public CHBLogFuncPropRecord {
public:
    CDABTunerRecordc02();
    virtual ~CDABTunerRecordc02();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

#endif
