#ifndef TUNEROBJECTS_H
#define TUNEROBJECTS_H

#pragma interface
#include "../object/CHBLogFuncProperty.h"
#include "../object/CHBParameter.h"
#include "../object/CHBString.h"
#include "../object/CMostPayload.h"

class CGRequestActionHandlerBase {
public:
    CGRequestActionHandlerBase();
    virtual ~CGRequestActionHandlerBase();
};

class CGRequestActionHandler : public CGRequestActionHandlerBase {
public:
    CGRequestActionHandler();
    virtual ~CGRequestActionHandler();
};

class CTunerEngineeringDataBase {
public:
    CTunerEngineeringDataBase();
    virtual ~CTunerEngineeringDataBase();
};

class CTunerEngineeringData : public CTunerEngineeringDataBase {
public:
    CTunerEngineeringData();
    virtual ~CTunerEngineeringData();
};

class CTunerCallbacksBase {
public:
    CTunerCallbacksBase();
    virtual ~CTunerCallbacksBase();
};

class CTunerCallbacks : public CTunerCallbacksBase {
public:
    CTunerCallbacks();
    virtual ~CTunerCallbacks();
};

class CTunerRequestQueueBase {
public:
    CTunerRequestQueueBase();
    virtual ~CTunerRequestQueueBase();
};

class CTunerRequestQueue : public CTunerRequestQueueBase {
public:
    CTunerRequestQueue();
    virtual ~CTunerRequestQueue();
};

class CHBParaBoolField : public CHBParameter {
public:
    CHBParaBoolField();
    virtual ~CHBParaBoolField();
};

class CHBLogFuncPropArrayOfRecord : public CHBLogFuncProperty {
public:
    CHBLogFuncPropArrayOfRecord();
    virtual ~CHBLogFuncPropArrayOfRecord();
};

class CHBParaClassifiedStream : public CHBParameter {
public:
    CHBParaClassifiedStream();
    virtual ~CHBParaClassifiedStream();

    CMostPayload m_mostPayload1;
    CMostPayload m_mostPayload2;
    CHBString m_string1;
    CHBString m_string2;
};

class CASWDLEventProcessor {
public:
    CASWDLEventProcessor();
    virtual ~CASWDLEventProcessor();
};

class CTimerEvent : public CASWDLEventProcessor {
public:
    CTimerEvent();
    virtual ~CTimerEvent();
};

#endif
