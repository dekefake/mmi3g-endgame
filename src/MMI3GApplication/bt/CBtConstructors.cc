/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN13CBtObjectBaseC2Ev=0x08416a8c _ZN14CBthsConverterC1Ev=0x08835e94 _ZN16CGTelCallHandlerC2EP22CTelephoneFblockAccessP20CTelephonyStubAccess=0x08412d04 _ZN17CBtTelCallHandlerC1EP22CTelephoneFblockAccessP20CTelephonyStubAccess=0x08409480 _ZN20CBtNADGeneralHandlerC1Ev=0x084093b8 _ZN21CPBTTelStartupHandlerC1EPvi=0x08409a7c _ZN24CBtNADGeneralHandlerBaseC2Ev=0x08413b58 _ZN25CGTelNotificationsHandlerC2EP20CTelephonyStubAccessP22CTelephoneFblockAccess=0x084155b0 _ZN25CPBTTelStartupHandlerBaseC2Ev=0x08415b70 _ZN26CBTTelStartupHandlerObjectC1EP20CTelephonyStubAccessP22CTelephoneFblockAccess=0x0840979c _ZN28CSGVersionInfoClientListenerC2Ev=0x08fba4c4 _ZN30CBtSGVersionInfoClientListenerC1Ev=0x084c1f94 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CBtObjectC1Ev=0x08409348 _ZN9CBthsBaseC2Ev=0x0913fbc8 _ZN9CBthsInfoC1Ev=0x0913f994 _ZN9CHBObjectC2Ev=0x08075388 _ZTV14CBthsConverter=0x096628e4 _ZTV17CBtTelCallHandler=0x095074c4 _ZTV20CBtNADGeneralHandler=0x09507454 _ZTV21CPBTTelStartupHandler=0x09507668 _ZTV26CBTTelStartupHandlerObject=0x09507628 _ZTV30CBtSGVersionInfoClientListener=0x09539a6c _ZTV9CBtObject=0x09507234 _ZTV9CBthsBase=0x099d34f0 .LC0=0x09662bac .LC1=0x099d352c */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CBTTelStartupHandlerObject;
class CBtNADGeneralHandler;
class CBtNADGeneralHandlerBase;
class CBtObject;
class CBtObjectBase;
class CBtSGVersionInfoClientListener;
class CBtTelCallHandler;
class CBthsBase;
class CBthsConverter;
class CBthsInfo;
class CGTelCallHandler;
class CGTelNotificationsHandler;
class CHBObject;
class CHBStubBase;
class CPBTTelStartupHandler;
class CPBTTelStartupHandlerBase;
class CSGVersionInfoClientListener;
class CTelephoneFblockAccess;
class CTelephonyStubAccess;

class CBtObjectBase {
public:
    CBtObjectBase();
    virtual ~CBtObjectBase();
};

class CBtObject : public CBtObjectBase {
public:
    virtual ~CBtObject();
    CBtObject();
};

class CBtNADGeneralHandlerBase {
public:
    CBtNADGeneralHandlerBase();
    virtual ~CBtNADGeneralHandlerBase();
};

class CBtNADGeneralHandler : public CBtNADGeneralHandlerBase {
public:
    virtual ~CBtNADGeneralHandler();
    CBtNADGeneralHandler();
};

class CGTelCallHandler {
public:
    CGTelCallHandler(CTelephoneFblockAccess *, CTelephonyStubAccess *);
    virtual ~CGTelCallHandler();
};

class CBtTelCallHandler : public CGTelCallHandler {
public:
    virtual ~CBtTelCallHandler();
    CBtTelCallHandler(CTelephoneFblockAccess *telephoneFblockAccess, CTelephonyStubAccess *telephonyStubAccess);
};

class CGTelNotificationsHandler {
public:
    CGTelNotificationsHandler(CTelephonyStubAccess *, CTelephoneFblockAccess *);
    virtual ~CGTelNotificationsHandler();
};

class CBTTelStartupHandlerObject : public CGTelNotificationsHandler {
public:
    virtual ~CBTTelStartupHandlerObject();
    CBTTelStartupHandlerObject(CTelephonyStubAccess *telephonyStubAccess, CTelephoneFblockAccess *telephoneFblockAccess);
};

class CPBTTelStartupHandlerBase {
public:
    CPBTTelStartupHandlerBase();
    virtual ~CPBTTelStartupHandlerBase();
};

class CPBTTelStartupHandler : public CPBTTelStartupHandlerBase {
public:
    virtual ~CPBTTelStartupHandler();
    CPBTTelStartupHandler(void *value1, int value2);

    int m_4[3];
    int m_16;
};

class CSGVersionInfoClientListener {
public:
    CSGVersionInfoClientListener();
    virtual ~CSGVersionInfoClientListener();
};

class CBtSGVersionInfoClientListener : public CSGVersionInfoClientListener {
public:
    virtual ~CBtSGVersionInfoClientListener();
    CBtSGVersionInfoClientListener();
};

class CHBObject {
public:
    CHBObject();
    virtual ~CHBObject();
};

class CBthsConverter : public CHBObject {
public:
    virtual ~CBthsConverter();
    CBthsConverter();
};

class CHBStubBase {
public:
    CHBStubBase(const char *, int);
    virtual ~CHBStubBase();
};

class CBthsInfo {
public:
    CBthsInfo();
};

class CBthsBase : public CHBStubBase {
public:
    virtual ~CBthsBase();
    CBthsBase();

    int m_4[27];
    CBthsInfo m_112;
    int m_116[7];
    CHBString m_144;
    int m_148;
    int m_152;
    int m_156;
    int m_160;
};

extern CHBTraceInfo traceBthsConverter __asm__("d_09cfd340");

CBtObject::CBtObject()
{
}

CBtNADGeneralHandler::CBtNADGeneralHandler()
{
}

CBtTelCallHandler::CBtTelCallHandler(CTelephoneFblockAccess *telephoneFblockAccess, CTelephonyStubAccess *telephonyStubAccess)
    : CGTelCallHandler(telephoneFblockAccess, telephonyStubAccess)
{
}

CBTTelStartupHandlerObject::CBTTelStartupHandlerObject(CTelephonyStubAccess *telephonyStubAccess, CTelephoneFblockAccess *telephoneFblockAccess)
    : CGTelNotificationsHandler(telephonyStubAccess, telephoneFblockAccess)
{
}

CPBTTelStartupHandler::CPBTTelStartupHandler(void *value1, int value2)
{
    m_16 = value2 + 744;
}

CBtSGVersionInfoClientListener::CBtSGVersionInfoClientListener()
{
}

CBthsConverter::CBthsConverter()
{
    CHBTrace trace(&traceBthsConverter);
    trace.info("CBthsConverter  Constructor");
}

CBthsBase::CBthsBase()
    : CHBStubBase("SPHBthsHmiCtrl", 7)
{
    m_148 = 0;
    m_152 = 0;
    m_156 = 0;
    m_160 = 0;
}
