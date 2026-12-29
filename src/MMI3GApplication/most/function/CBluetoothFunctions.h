#ifndef CBLUETOOTHFUNCTIONS_H
#define CBLUETOOTHFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaBitField.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CBluetoothProperty201 : public CHBLogFuncPropUnclassified {
public:
    CBluetoothProperty201();
    virtual ~CBluetoothProperty201();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CBluetoothSessionMethod210 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothSessionMethod210();
    virtual ~CBluetoothSessionMethod210();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CBluetoothMethod221 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethod221();
    virtual ~CBluetoothMethod221();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaStream m_parameter;
};

class CBluetoothMethod223 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethod223();
    virtual ~CBluetoothMethod223();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CBluetoothSessionMethod224 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothSessionMethod224();
    virtual ~CBluetoothSessionMethod224();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaString m_parameter3;
    CHBParaStream m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaBool m_parameter6;
};

class CBluetoothProperty401 : public CHBLogFuncPropUnclassified {
public:
    CBluetoothProperty401();
    virtual ~CBluetoothProperty401();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CBluetoothProperty402 : public CHBLogFuncPropSingle {
public:
    CBluetoothProperty402();
    virtual ~CBluetoothProperty402();
    virtual void reset();

    CHBParaString m_parameter;
};

class CBluetoothProperty423 : public CHBLogFuncPropUnclassified {
public:
    CBluetoothProperty423();
    virtual ~CBluetoothProperty423();
    virtual void reset();

    CHBParaBool m_parameter1;
    CHBParaStream m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaString m_parameter5;
};

class CBluetoothProperty424 : public CHBLogFuncPropSingle {
public:
    CBluetoothProperty424();
    virtual ~CBluetoothProperty424();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CBluetoothSessionMethod433 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothSessionMethod433();
    virtual ~CBluetoothSessionMethod433();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaStream m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CBluetoothMethod434 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethod434();
    virtual ~CBluetoothMethod434();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CBluetoothMethod441 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethod441();
    virtual ~CBluetoothMethod441();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CBluetoothMethod442 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethod442();
    virtual ~CBluetoothMethod442();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CBluetoothProperty444 : public CHBLogFuncPropUnclassified {
public:
    CBluetoothProperty444();
    virtual ~CBluetoothProperty444();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaStream m_parameter4;
    CHBParaBitField m_parameter5;
};

class CBluetoothMethod445 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethod445();
    virtual ~CBluetoothMethod445();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaStream m_parameter4;
    CHBParaBitField m_parameter5;
};

class CBluetoothMethodc01 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethodc01();
    virtual ~CBluetoothMethodc01();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaBool m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CBluetoothMethodc02 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethodc02();
    virtual ~CBluetoothMethodc02();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CBluetoothPropertyc05 : public CHBLogFuncPropUnclassified {
public:
    CBluetoothPropertyc05();
    virtual ~CBluetoothPropertyc05();
    virtual void reset();

    CHBParaBitField m_parameter1;
    CHBParaBitField m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CBluetoothMethodc07 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethodc07();
    virtual ~CBluetoothMethodc07();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaString m_parameter4;
};

class CBluetoothMethodc08 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethodc08();
    virtual ~CBluetoothMethodc08();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothMethodc09 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethodc09();
    virtual ~CBluetoothMethodc09();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
};

class CBluetoothMethodc0b : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethodc0b();
    virtual ~CBluetoothMethodc0b();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaBool m_parameter4;
};

class CBluetoothPropertyc0e : public CHBLogFuncPropSingle {
public:
    CBluetoothPropertyc0e();
    virtual ~CBluetoothPropertyc0e();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CBluetoothMethodc0f : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethodc0f();
    virtual ~CBluetoothMethodc0f();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaStream m_parameter2;
};

class CBluetoothMethodc12 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethodc12();
    virtual ~CBluetoothMethodc12();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CBluetoothMethodc13 : public CHBLogFuncMethodUnclassified {
public:
    CBluetoothMethodc13();
    virtual ~CBluetoothMethodc13();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CBluetoothPropertyc14 : public CHBLogFuncPropUnclassified {
public:
    CBluetoothPropertyc14();
    virtual ~CBluetoothPropertyc14();
    virtual void reset();

    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaStream m_parameter4;
};

#endif
