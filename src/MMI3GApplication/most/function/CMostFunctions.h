#ifndef CMOSTFUNCTIONS_H
#define CMOSTFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodTrigger.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaBitField.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CMostProperty103 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty103();
    virtual ~CMostProperty103();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostProperty110 : public CHBLogFuncPropUnclassified {
public:
    CMostProperty110();
    virtual ~CMostProperty110();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostProperty111 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty111();
    virtual ~CMostProperty111();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostProperty112 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty112();
    virtual ~CMostProperty112();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CMostProperty113 : public CHBLogFuncPropUnclassified {
public:
    CMostProperty113();
    virtual ~CMostProperty113();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaBool m_parameter2;
};

class CMostProperty114 : public CHBLogFuncPropUnclassified {
public:
    CMostProperty114();
    virtual ~CMostProperty114();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostProperty116 : public CHBLogFuncPropUnclassified {
public:
    CMostProperty116();
    virtual ~CMostProperty116();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostProperty200 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty200();
    virtual ~CMostProperty200();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
};

class CMostProperty201 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty201();
    virtual ~CMostProperty201();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
    CHBParaString m_parameter3;
};

class CMostProperty202 : public CHBLogFuncPropSingle {
public:
    CMostProperty202();
    virtual ~CMostProperty202();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostProperty250 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty250();
    virtual ~CMostProperty250();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
};

class CMostProperty251 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty251();
    virtual ~CMostProperty251();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CMostProperty252 : public CHBLogFuncPropSingle {
public:
    CMostProperty252();
    virtual ~CMostProperty252();
    virtual void reset();

    CHBParaString m_parameter;
};

class CMostProperty255 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty255();
    virtual ~CMostProperty255();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CMostProperty260 : public CHBLogFuncMethodTrigger {
public:
    CMostProperty260();
    virtual ~CMostProperty260();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostProperty261 : public CHBLogFuncMethodTrigger {
public:
    CMostProperty261();
    virtual ~CMostProperty261();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostProperty262 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty262();
    virtual ~CMostProperty262();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaString m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
};

class CMostProperty263 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty263();
    virtual ~CMostProperty263();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaString m_parameter;
};

class CMostProperty264 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty264();
    virtual ~CMostProperty264();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaString m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMostProperty400 : public CHBLogFuncPropSingle {
public:
    CMostProperty400();
    virtual ~CMostProperty400();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostProperty401 : public CHBLogFuncMethodTrigger {
public:
    CMostProperty401();
    virtual ~CMostProperty401();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostProperty402 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty402();
    virtual ~CMostProperty402();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostProperty403 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty403();
    virtual ~CMostProperty403();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostProperty404 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty404();
    virtual ~CMostProperty404();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostProperty420 : public CHBLogFuncPropSingle {
public:
    CMostProperty420();
    virtual ~CMostProperty420();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CMostProperty422 : public CHBLogFuncPropSingle {
public:
    CMostProperty422();
    virtual ~CMostProperty422();
    virtual void reset();

    CHBParaString m_parameter;
};

class CMostProperty423 : public CHBLogFuncPropSingle {
public:
    CMostProperty423();
    virtual ~CMostProperty423();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostProperty424 : public CHBLogFuncPropRecord {
public:
    CMostProperty424();
    virtual ~CMostProperty424();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostProperty426 : public CHBLogFuncPropSingle {
public:
    CMostProperty426();
    virtual ~CMostProperty426();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostProperty427 : public CHBLogFuncPropSingle {
public:
    CMostProperty427();
    virtual ~CMostProperty427();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostProperty428 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty428();
    virtual ~CMostProperty428();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaString m_parameter;
};

class CMostProperty441 : public CHBLogFuncPropSingle {
public:
    CMostProperty441();
    virtual ~CMostProperty441();
    virtual void reset();

    CHBParaString m_parameter;
};

class CMostProperty442 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty442();
    virtual ~CMostProperty442();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CMostProperty443 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty443();
    virtual ~CMostProperty443();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaString m_parameter;
};

class CMostProperty446 : public CHBLogFuncPropSingle {
public:
    CMostProperty446();
    virtual ~CMostProperty446();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CMostProperty466 : public CHBLogFuncPropRecord {
public:
    CMostProperty466();
    virtual ~CMostProperty466();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostProperty491 : public CHBLogFuncPropRecord {
public:
    CMostProperty491();
    virtual ~CMostProperty491();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostProperty501 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty501();
    virtual ~CMostProperty501();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
    CHBParaString m_parameter3;
    CHBParaString m_parameter4;
    CHBParaString m_parameter5;
    CHBParaString m_parameter6;
    CHBParaString m_parameter7;
    CHBParaTag m_parameter8;
};

class CMostProperty502 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty502();
    virtual ~CMostProperty502();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaString m_parameter3;
    CHBParaBool m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaString m_parameter6;
    CHBParaString m_parameter7;
    CHBParaString m_parameter8;
};

class CMostProperty503 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty503();
    virtual ~CMostProperty503();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaBool m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaString m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaString m_parameter6;
    CHBParaString m_parameter7;
};

class CMostProperty504 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty504();
    virtual ~CMostProperty504();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
};

class CMostProperty506 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty506();
    virtual ~CMostProperty506();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostProperty507 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty507();
    virtual ~CMostProperty507();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CMostProperty511 : public CHBLogFuncPropRecord {
public:
    CMostProperty511();
    virtual ~CMostProperty511();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaString m_parameter5;
};

class CMostProperty514 : public CHBLogFuncPropRecord {
public:
    CMostProperty514();
    virtual ~CMostProperty514();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostProperty521 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty521();
    virtual ~CMostProperty521();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaString m_parameter2;
    CHBParaString m_parameter3;
    CHBParaString m_parameter4;
    CHBParaTag m_parameter5;
};

class CMostProperty522 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty522();
    virtual ~CMostProperty522();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaString m_parameter1;
    CHBParaStream m_parameter2;
};

class CMostProperty551 : public CHBLogFuncMethodTrigger {
public:
    CMostProperty551();
    virtual ~CMostProperty551();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostProperty552 : public CHBLogFuncMethodTrigger {
public:
    CMostProperty552();
    virtual ~CMostProperty552();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostProperty553 : public CHBLogFuncMethodTrigger {
public:
    CMostProperty553();
    virtual ~CMostProperty553();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostProperty554 : public CHBLogFuncMethodTrigger {
public:
    CMostProperty554();
    virtual ~CMostProperty554();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostProperty555 : public CHBLogFuncMethodTrigger {
public:
    CMostProperty555();
    virtual ~CMostProperty555();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostProperty556 : public CHBLogFuncMethodTrigger {
public:
    CMostProperty556();
    virtual ~CMostProperty556();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostProperty557 : public CHBLogFuncMethodTrigger {
public:
    CMostProperty557();
    virtual ~CMostProperty557();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostProperty559 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty559();
    virtual ~CMostProperty559();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CMostProperty55a : public CHBLogFuncMethodTrigger {
public:
    CMostProperty55a();
    virtual ~CMostProperty55a();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostProperty560 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty560();
    virtual ~CMostProperty560();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaBool m_parameter;
};

class CMostProperty600 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty600();
    virtual ~CMostProperty600();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaString m_parameter5;
    CHBParaBool m_parameter6;
    CHBParaBool m_parameter7;
    CHBParaTag m_parameter8;
};

class CMostProperty601 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty601();
    virtual ~CMostProperty601();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CMostProperty602 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty602();
    virtual ~CMostProperty602();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CMostProperty603 : public CHBLogFuncPropUnclassified {
public:
    CMostProperty603();
    virtual ~CMostProperty603();
    virtual void reset();

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaBool m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaTag m_parameter6;
};

class CMostProperty604 : public CHBLogFuncPropUnclassified {
public:
    CMostProperty604();
    virtual ~CMostProperty604();
    virtual void reset();

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaBool m_parameter6;
    CHBParaTag m_parameter7;
};

class CMostPropertyc00 : public CHBLogFuncPropUnclassified {
public:
    CMostPropertyc00();
    virtual ~CMostPropertyc00();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostPropertyc01 : public CHBLogFuncPropUnclassified {
public:
    CMostPropertyc01();
    virtual ~CMostPropertyc01();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostPropertyc02 : public CHBLogFuncMethodUnclassified {
public:
    CMostPropertyc02();
    virtual ~CMostPropertyc02();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaBool m_parameter;
};

class CMostPropertyc08 : public CHBLogFuncMethodUnclassified {
public:
    CMostPropertyc08();
    virtual ~CMostPropertyc08();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostPropertyc11 : public CHBLogFuncPropUnclassified {
public:
    CMostPropertyc11();
    virtual ~CMostPropertyc11();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostPropertyc20 : public CHBLogFuncPropUnclassified {
public:
    CMostPropertyc20();
    virtual ~CMostPropertyc20();
    virtual void reset();

    CHBParaBitField m_parameter;
};

class CMostPropertyc4f : public CHBLogFuncPropRecord {
public:
    CMostPropertyc4f();
    virtual ~CMostPropertyc4f();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaBool m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
};

class CMostPropertyc51 : public CHBLogFuncMethodUnclassified {
public:
    CMostPropertyc51();
    virtual ~CMostPropertyc51();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostPropertyc52 : public CHBLogFuncPropRecord {
public:
    CMostPropertyc52();
    virtual ~CMostPropertyc52();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaBool m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostPropertyc54 : public CHBLogFuncPropRecord {
public:
    CMostPropertyc54();
    virtual ~CMostPropertyc54();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostPropertyc55 : public CHBLogFuncMethodUnclassified {
public:
    CMostPropertyc55();
    virtual ~CMostPropertyc55();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostPropertyf00 : public CHBLogFuncPropUnclassified {
public:
    CMostPropertyf00();
    virtual ~CMostPropertyf00();
    virtual void reset();

    CHBParaString m_parameter;
};

#endif
