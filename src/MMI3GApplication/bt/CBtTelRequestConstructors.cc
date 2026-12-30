/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZTV18CPBTPhoneEventBase=0x0950792c _ZN18CPBTPhoneEventBaseC2Ei=0x0840a510 _ZTV23CPNADGeneralHandlerBase=0x0950aef4 _ZN23CPNADGeneralHandlerBaseC2Eii=0x08413b58 _ZTV19CGTelStartupHandler=0x0950b57c _ZN19CGTelStartupHandlerC1Eii=0x08415b70 _ZTV22CSGTextToSpeechRequest=0x095236b0 _ZN22CSGTextToSpeechRequestC1Eiii=0x08488070 _ZTV15CTelRequestBase=0x09524474 _ZN15CTelRequestBaseC2Ei=0x0848f2fc _ZTV27CSGObjectAccessQueryRequest=0x0952b7f0 _ZN27CSGObjectAccessQueryRequestC1Eiii=0x08497b74 _ZTV30CSGObjectAccessTransferRequest=0x0952b7c0 _ZN30CSGObjectAccessTransferRequestC1Eiii=0x08498dcc _ZTV20CSGTelDevBaseRequest=0x0952bfbc _ZN20CSGTelDevBaseRequestC1Eiii=0x0849eeb8 _ZTV25CSGTelDevVCardReadRequest=0x0952c848 _ZN25CSGTelDevVCardReadRequestC1Eiii=0x084a029c _ZTV26CSGTelDevVCardWriteRequest=0x0952c838 _ZN26CSGTelDevVCardWriteRequestC1Eiii=0x084a038c _ZTV23CSGTelDevSmsReadRequest=0x0952e038 _ZN23CSGTelDevSmsReadRequestC1Eiii=0x084a2498 _ZTV23CSGTelDevSmsSendRequest=0x0952df30 _ZN23CSGTelDevSmsSendRequestC1Eiii=0x084a2588 _ZTV27CSGTelDevVersionInfoRequest=0x0952e430 _ZN27CSGTelDevVersionInfoRequestC1Eiii=0x084a6c68 _ZTV25CSGTelDevPhoneCallRequest=0x09537438 _ZN25CSGTelDevPhoneCallRequestC1Eiii=0x084b0568 _ZTV26CSGTelDevPhoneStateRequest=0x09537318 _ZN26CSGTelDevPhoneStateRequestC1Eiii=0x084b0b0c _ZTV26CSGTelDevSWUpdateTTSRequest=0x095374f8 _ZN26CSGTelDevSWUpdateTTSRequestC1Ei=0x084bba98 _ZTV24CSGTelDevSwUpdateRequest=0x09537adc _ZN24CSGTelDevSwUpdateRequestC1Eiii=0x084bc6c8 _ZTV30CSGTelDevDeviceDataReadRequest=0x09539a5c _ZN30CSGTelDevDeviceDataReadRequestC1Eiii=0x084be528 _ZTV31CSGTelDevDeviceDataWriteRequest=0x09539974 _ZN31CSGTelDevDeviceDataWriteRequestC1Eiii=0x084be644 _ZTV18CGBTStartupHandler=0x099371b4 _ZN18CGBTStartupHandlerC1Ei=0x08f82a3c _ZTV13CBtConfigItem=0x0993e2d4 _ZN13CBtConfigItemC1Eii=0x08f8e4ac */
#pragma interface

void *operator new(unsigned size) throw();

extern char g_gsmDefaultTable[] __asm__("d_09a5c6c0");

class CTelIdHolder {
public:
    CTelIdHolder(int id) : m_id(id) {}
    int m_id;
};

class CPBTPhoneEventBase : public CTelIdHolder {
public:
    CPBTPhoneEventBase(int id);
    virtual ~CPBTPhoneEventBase();
};

class CPNADGeneralHandlerBase : public CTelIdHolder {
public:
    CPNADGeneralHandlerBase(int context, int id);
    virtual ~CPNADGeneralHandlerBase();
    int m_context;
};

class CGTelStartupHandler {
public:
    CGTelStartupHandler(int context, int id);
    virtual ~CGTelStartupHandler();
    int m_id;
    int m_context;
    int m_state;
};

class CTelRequestBase : public CTelIdHolder {
public:
    CTelRequestBase(int id);
    virtual ~CTelRequestBase();
};

class CSGTextToSpeechRequest : public CTelIdHolder {
public:
    CSGTextToSpeechRequest(int id, int paramA, int paramB);
    virtual ~CSGTextToSpeechRequest();
    CSGTextToSpeechRequest *clone() const __asm__("FUN_08488ec0");
    int m_paramA;
    int m_paramB;
};

class CSGObjectAccessQueryRequest : public CTelIdHolder {
public:
    CSGObjectAccessQueryRequest(int id, int paramA, int paramB);
    virtual ~CSGObjectAccessQueryRequest();
    CSGObjectAccessQueryRequest *clone() const __asm__("FUN_0849db90");
    int m_paramA;
    int m_paramB;
};

class CSGObjectAccessTransferRequest : public CTelIdHolder {
public:
    CSGObjectAccessTransferRequest(int id, int paramA, int paramB);
    virtual ~CSGObjectAccessTransferRequest();
    CSGObjectAccessTransferRequest *clone() const __asm__("FUN_0849db1c");
    int m_paramA;
    int m_paramB;
};

class CSGTelDevBaseRequest : public CTelIdHolder {
public:
    CSGTelDevBaseRequest(int id, int paramA, int paramB);
    virtual ~CSGTelDevBaseRequest();
    CSGTelDevBaseRequest *clone() const __asm__("FUN_0849f654");
    int m_paramA;
    int m_paramB;
};

class CSGTelDevVCardReadRequest : public CTelIdHolder {
public:
    CSGTelDevVCardReadRequest(int id, int paramA, int paramB);
    virtual ~CSGTelDevVCardReadRequest();
    CSGTelDevVCardReadRequest *clone() const __asm__("FUN_084a0850");
    int m_paramA;
    int m_paramB;
};

class CSGTelDevVCardWriteRequest : public CTelIdHolder {
public:
    CSGTelDevVCardWriteRequest(int id, int paramA, int paramB);
    virtual ~CSGTelDevVCardWriteRequest();
    CSGTelDevVCardWriteRequest *clone() const __asm__("FUN_084a07dc");
    int m_paramA;
    int m_paramB;
};

class CSGTelDevSmsReadRequest : public CTelIdHolder {
public:
    CSGTelDevSmsReadRequest(int id, int paramA, int paramB);
    virtual ~CSGTelDevSmsReadRequest();
    CSGTelDevSmsReadRequest *clone() const __asm__("FUN_084a5418");
    int m_paramA;
    int m_paramB;
};

class CSGTelDevSmsSendRequest : public CTelIdHolder {
public:
    CSGTelDevSmsSendRequest(int id, int paramA, int paramB);
    virtual ~CSGTelDevSmsSendRequest();
    CSGTelDevSmsSendRequest *clone() const __asm__("FUN_084a53a4");
    int m_paramA;
    int m_paramB;
};

class CSGTelDevVersionInfoRequest : public CTelIdHolder {
public:
    CSGTelDevVersionInfoRequest(int id, int paramA, int paramB);
    virtual ~CSGTelDevVersionInfoRequest();
    CSGTelDevVersionInfoRequest *clone() const __asm__("FUN_084a6e00");
    int m_paramA;
    int m_paramB;
};

class CSGTelDevPhoneCallRequest : public CTelIdHolder {
public:
    CSGTelDevPhoneCallRequest(int id, int paramA, int paramB);
    virtual ~CSGTelDevPhoneCallRequest();
    CSGTelDevPhoneCallRequest *clone() const __asm__("FUN_084b8684");
    int m_paramA;
    int m_paramB;
};

class CSGTelDevPhoneStateRequest : public CTelIdHolder {
public:
    CSGTelDevPhoneStateRequest(int id, int paramA, int paramB);
    virtual ~CSGTelDevPhoneStateRequest();
    CSGTelDevPhoneStateRequest *clone() const __asm__("FUN_084b8610");
    int m_paramA;
    int m_paramB;
};

class CSGTelDevSWUpdateTTSRequest : public CTelIdHolder {
public:
    CSGTelDevSWUpdateTTSRequest(int id);
    virtual ~CSGTelDevSWUpdateTTSRequest();
};

class CSGTelDevSwUpdateRequest : public CTelIdHolder {
public:
    CSGTelDevSwUpdateRequest(int id, int paramA, int paramB);
    virtual ~CSGTelDevSwUpdateRequest();
    CSGTelDevSwUpdateRequest *clone() const __asm__("FUN_084bcab4");
    int m_paramA;
    int m_paramB;
};

class CSGTelDevDeviceDataReadRequest : public CTelIdHolder {
public:
    CSGTelDevDeviceDataReadRequest(int id, int paramA, int paramB);
    virtual ~CSGTelDevDeviceDataReadRequest();
    CSGTelDevDeviceDataReadRequest *clone() const __asm__("FUN_084c1080");
    int m_paramA;
    int m_paramB;
};

class CSGTelDevDeviceDataWriteRequest : public CTelIdHolder {
public:
    CSGTelDevDeviceDataWriteRequest(int id, int paramA, int paramB);
    virtual ~CSGTelDevDeviceDataWriteRequest();
    CSGTelDevDeviceDataWriteRequest *clone() const __asm__("FUN_084c100c");
    int m_paramA;
    int m_paramB;
};

class CGBTStartupHandler : public CTelIdHolder {
public:
    CGBTStartupHandler(int id);
    virtual ~CGBTStartupHandler();
};

class CBtConfigItem : public CTelIdHolder {
public:
    CBtConfigItem(int id, int value);
    virtual ~CBtConfigItem();
    int m_value;
};

class CGGSMAlphabet {
public:
    void reset() __asm__("FUN_08f7ab60");
    int m_0;
    char *m_table;
};

CPBTPhoneEventBase::CPBTPhoneEventBase(int id) : CTelIdHolder(id) {}
CPNADGeneralHandlerBase::CPNADGeneralHandlerBase(int context, int id) : CTelIdHolder(id), m_context(context) {}
CGTelStartupHandler::CGTelStartupHandler(int context, int id) : m_id(id), m_context(context), m_state(0) {}
CTelRequestBase::CTelRequestBase(int id) : CTelIdHolder(id) {}
CSGTextToSpeechRequest::CSGTextToSpeechRequest(int id, int paramA, int paramB) : CTelIdHolder(id), m_paramA(paramA), m_paramB(paramB) {}
CSGObjectAccessQueryRequest::CSGObjectAccessQueryRequest(int id, int paramA, int paramB) : CTelIdHolder(id), m_paramA(paramA), m_paramB(paramB) {}
CSGObjectAccessTransferRequest::CSGObjectAccessTransferRequest(int id, int paramA, int paramB) : CTelIdHolder(id), m_paramA(paramA), m_paramB(paramB) {}
CSGTelDevBaseRequest::CSGTelDevBaseRequest(int id, int paramA, int paramB) : CTelIdHolder(id), m_paramA(paramA), m_paramB(paramB) {}
CSGTelDevVCardReadRequest::CSGTelDevVCardReadRequest(int id, int paramA, int paramB) : CTelIdHolder(id), m_paramA(paramA), m_paramB(paramB) {}
CSGTelDevVCardWriteRequest::CSGTelDevVCardWriteRequest(int id, int paramA, int paramB) : CTelIdHolder(id), m_paramA(paramA), m_paramB(paramB) {}
CSGTelDevSmsReadRequest::CSGTelDevSmsReadRequest(int id, int paramA, int paramB) : CTelIdHolder(id), m_paramA(paramA), m_paramB(paramB) {}
CSGTelDevSmsSendRequest::CSGTelDevSmsSendRequest(int id, int paramA, int paramB) : CTelIdHolder(id), m_paramA(paramA), m_paramB(paramB) {}
CSGTelDevVersionInfoRequest::CSGTelDevVersionInfoRequest(int id, int paramA, int paramB) : CTelIdHolder(id), m_paramA(paramA), m_paramB(paramB) {}
CSGTelDevPhoneCallRequest::CSGTelDevPhoneCallRequest(int id, int paramA, int paramB) : CTelIdHolder(id), m_paramA(paramA), m_paramB(paramB) {}
CSGTelDevPhoneStateRequest::CSGTelDevPhoneStateRequest(int id, int paramA, int paramB) : CTelIdHolder(id), m_paramA(paramA), m_paramB(paramB) {}
CSGTelDevSWUpdateTTSRequest::CSGTelDevSWUpdateTTSRequest(int id) : CTelIdHolder(id) {}
CSGTelDevSwUpdateRequest::CSGTelDevSwUpdateRequest(int id, int paramA, int paramB) : CTelIdHolder(id), m_paramA(paramA), m_paramB(paramB) {}
CSGTelDevDeviceDataReadRequest::CSGTelDevDeviceDataReadRequest(int id, int paramA, int paramB) : CTelIdHolder(id), m_paramA(paramA), m_paramB(paramB) {}
CSGTelDevDeviceDataWriteRequest::CSGTelDevDeviceDataWriteRequest(int id, int paramA, int paramB) : CTelIdHolder(id), m_paramA(paramA), m_paramB(paramB) {}
CGBTStartupHandler::CGBTStartupHandler(int id) : CTelIdHolder(id) {}
CBtConfigItem::CBtConfigItem(int id, int value) : CTelIdHolder(id), m_value(value) {}

void CGGSMAlphabet::reset()
{
    m_table = g_gsmDefaultTable;
}

CSGTextToSpeechRequest *CSGTextToSpeechRequest::clone() const
{
    return new CSGTextToSpeechRequest(m_id, m_paramA, m_paramB);
}

CSGObjectAccessTransferRequest *CSGObjectAccessTransferRequest::clone() const
{
    return new CSGObjectAccessTransferRequest(m_id, m_paramA, m_paramB);
}

CSGObjectAccessQueryRequest *CSGObjectAccessQueryRequest::clone() const
{
    return new CSGObjectAccessQueryRequest(m_id, m_paramA, m_paramB);
}

CSGTelDevBaseRequest *CSGTelDevBaseRequest::clone() const
{
    return new CSGTelDevBaseRequest(m_id, m_paramA, m_paramB);
}

CSGTelDevVCardWriteRequest *CSGTelDevVCardWriteRequest::clone() const
{
    return new CSGTelDevVCardWriteRequest(m_id, m_paramA, m_paramB);
}

CSGTelDevVCardReadRequest *CSGTelDevVCardReadRequest::clone() const
{
    return new CSGTelDevVCardReadRequest(m_id, m_paramA, m_paramB);
}

CSGTelDevSmsSendRequest *CSGTelDevSmsSendRequest::clone() const
{
    return new CSGTelDevSmsSendRequest(m_id, m_paramA, m_paramB);
}

CSGTelDevSmsReadRequest *CSGTelDevSmsReadRequest::clone() const
{
    return new CSGTelDevSmsReadRequest(m_id, m_paramA, m_paramB);
}

CSGTelDevVersionInfoRequest *CSGTelDevVersionInfoRequest::clone() const
{
    return new CSGTelDevVersionInfoRequest(m_id, m_paramA, m_paramB);
}

CSGTelDevPhoneStateRequest *CSGTelDevPhoneStateRequest::clone() const
{
    return new CSGTelDevPhoneStateRequest(m_id, m_paramA, m_paramB);
}

CSGTelDevPhoneCallRequest *CSGTelDevPhoneCallRequest::clone() const
{
    return new CSGTelDevPhoneCallRequest(m_id, m_paramA, m_paramB);
}

CSGTelDevSwUpdateRequest *CSGTelDevSwUpdateRequest::clone() const
{
    return new CSGTelDevSwUpdateRequest(m_id, m_paramA, m_paramB);
}

CSGTelDevDeviceDataWriteRequest *CSGTelDevDeviceDataWriteRequest::clone() const
{
    return new CSGTelDevDeviceDataWriteRequest(m_id, m_paramA, m_paramB);
}

CSGTelDevDeviceDataReadRequest *CSGTelDevDeviceDataReadRequest::clone() const
{
    return new CSGTelDevDeviceDataReadRequest(m_id, m_paramA, m_paramB);
}
