/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN17CHBFunctionMethodD2Ev=0x080ab768 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZTV22CMostCommonFunction102=0x0986b070 _ZN22CMostCommonFunction102D0Ev=0x08e40108 _ZTV22CMostCommonFunction106=0x0986b218 _ZN22CMostCommonFunction106D0Ev=0x08e409f0 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZTV33CMostCancelAuthenticationFunction=0x09972f60 _ZN33CMostCancelAuthenticationFunctionD0Ev=0x08feabb0 _ZTV30CMostDisconnectServiceFunction=0x099733a0 _ZN30CMostDisconnectServiceFunctionD0Ev=0x08fec17c _ZTV31CMostCheckAntennaStatusFunction=0x09973790 _ZN31CMostCheckAntennaStatusFunctionD0Ev=0x08fed404 _ZTV27CMostServiceListGetFunction=0x09973d00 _ZN27CMostServiceListGetFunctionD0Ev=0x08fef058 _ZTV39CMostDisconnectBTPhoneConnectorFunction=0x09973f28 _ZN39CMostDisconnectBTPhoneConnectorFunctionD0Ev=0x08fef9a4 _ZTV26CMostMicrophoneFunctionC00=0x09976984 _ZN26CMostMicrophoneFunctionC00D0Ev=0x0900363c _ZTV19CMostMmeFunction120=0x09976d0c _ZN19CMostMmeFunction120D0Ev=0x09004ce4 _ZN11CHBParaBoolD1Ev=0x0809e644 _ZTV26CMostObjectPushFunctionC01=0x09977418 _ZN26CMostObjectPushFunctionC01D0Ev=0x090078d8 _ZTV25CMostTelephoneFunction103=0x099781c4 _ZN25CMostTelephoneFunction103D0Ev=0x0900cee8 _ZTV25CMostTelephoneFunction112=0x099783e8 _ZN25CMostTelephoneFunction112D0Ev=0x0900d678 _ZN13CHBParaStringD1Ev=0x08c57098 _ZTV25CMostTelephoneFunction200=0x099786fc _ZN25CMostTelephoneFunction200D0Ev=0x0900e190 _ZTV25CMostTelephoneFunction250=0x099788a4 _ZN25CMostTelephoneFunction250D0Ev=0x0900e958 _ZTV25CMostTelephoneFunction251=0x0997893c _ZN25CMostTelephoneFunction251D0Ev=0x0900ec10 _ZTV25CMostTelephoneFunction255=0x09978b48 _ZN25CMostTelephoneFunction255D0Ev=0x0900efb0 _ZTV25CMostTelephoneFunction263=0x09978e28 _ZN25CMostTelephoneFunction263D0Ev=0x0900f7cc _ZTV25CMostTelephoneFunction402=0x09979068 _ZN25CMostTelephoneFunction402D0Ev=0x0900ffe0 _ZTV25CMostTelephoneFunction403=0x09979100 _ZN25CMostTelephoneFunction403D0Ev=0x09010328 _ZTV25CMostTelephoneFunction404=0x09979198 _ZN25CMostTelephoneFunction404D0Ev=0x0901059c _ZTV25CMostTelephoneFunction428=0x09979604 _ZN25CMostTelephoneFunction428D0Ev=0x090111e0 _ZTV25CMostTelephoneFunction442=0x09979714 _ZN25CMostTelephoneFunction442D0Ev=0x090115ec _ZTV25CMostTelephoneFunction443=0x099797ac _ZN25CMostTelephoneFunction443D0Ev=0x09011884 _ZTV25CMostTelephoneFunction504=0x09979cf4 _ZN25CMostTelephoneFunction504D0Ev=0x090134ac _ZTV25CMostTelephoneFunction506=0x09979e0c _ZN25CMostTelephoneFunction506D0Ev=0x0901371c _ZTV25CMostTelephoneFunction507=0x09979ea4 _ZN25CMostTelephoneFunction507D0Ev=0x09013998 _ZTV25CMostTelephoneFunction522=0x0997a2c8 _ZN25CMostTelephoneFunction522D0Ev=0x09014638 _ZTV25CMostTelephoneFunction559=0x0997a884 _ZN25CMostTelephoneFunction559D0Ev=0x09014fe4 _ZTV25CMostTelephoneFunction560=0x0997a9b4 _ZN25CMostTelephoneFunction560D0Ev=0x09015320 _ZTV25CMostTelephoneFunction601=0x0997aae4 _ZN25CMostTelephoneFunction601D0Ev=0x09015960 _ZTV25CMostTelephoneFunction602=0x0997ab7c _ZN25CMostTelephoneFunction602D0Ev=0x09015b80 _ZTV25CMostTelephoneFunctionC02=0x0997ae70 _ZN25CMostTelephoneFunctionC02D0Ev=0x090166b8 _ZTV25CMostTelephoneFunctionC08=0x0997af08 _ZN25CMostTelephoneFunctionC08D0Ev=0x09016920 _ZTV25CMostTelephoneFunctionC51=0x0997b188 _ZN25CMostTelephoneFunctionC51D0Ev=0x09017694 _ZTV25CMostTelephoneFunctionC55=0x0997b318 _ZN25CMostTelephoneFunctionC55D0Ev=0x09017d7c */

#pragma interface
#include "CHBFunctionMethod.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBParaBool.h"

class CMostCommonFunction102 : public CHBFunctionMethod {
public:
    CMostCommonFunction102();
    virtual ~CMostCommonFunction102();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostCommonFunction106 : public CHBFunctionMethod {
public:
    CMostCommonFunction106();
    virtual ~CMostCommonFunction106();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostCancelAuthenticationFunction : public CHBFunctionMethod {
public:
    CMostCancelAuthenticationFunction();
    virtual ~CMostCancelAuthenticationFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
};

class CMostDisconnectServiceFunction : public CHBFunctionMethod {
public:
    CMostDisconnectServiceFunction();
    virtual ~CMostDisconnectServiceFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostCheckAntennaStatusFunction : public CHBFunctionMethod {
public:
    CMostCheckAntennaStatusFunction();
    virtual ~CMostCheckAntennaStatusFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostServiceListGetFunction : public CHBFunctionMethod {
public:
    CMostServiceListGetFunction();
    virtual ~CMostServiceListGetFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaStream m_parameter2;
};

class CMostDisconnectBTPhoneConnectorFunction : public CHBFunctionMethod {
public:
    CMostDisconnectBTPhoneConnectorFunction();
    virtual ~CMostDisconnectBTPhoneConnectorFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostMicrophoneFunctionC00 : public CHBFunctionMethod {
public:
    CMostMicrophoneFunctionC00();
    virtual ~CMostMicrophoneFunctionC00();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostMmeFunction120 : public CHBFunctionMethod {
public:
    CMostMmeFunction120();
    virtual ~CMostMmeFunction120();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostObjectPushFunctionC01 : public CHBFunctionMethod {
public:
    CMostObjectPushFunctionC01();
    virtual ~CMostObjectPushFunctionC01();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaBool m_parameter1;
};

class CMostTelephoneFunction103 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction103();
    virtual ~CMostTelephoneFunction103();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTelephoneFunction112 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction112();
    virtual ~CMostTelephoneFunction112();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostTelephoneFunction200 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction200();
    virtual ~CMostTelephoneFunction200();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
};

class CMostTelephoneFunction250 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction250();
    virtual ~CMostTelephoneFunction250();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
};

class CMostTelephoneFunction251 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction251();
    virtual ~CMostTelephoneFunction251();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostTelephoneFunction255 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction255();
    virtual ~CMostTelephoneFunction255();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostTelephoneFunction263 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction263();
    virtual ~CMostTelephoneFunction263();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaString m_parameter1;
};

class CMostTelephoneFunction402 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction402();
    virtual ~CMostTelephoneFunction402();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTelephoneFunction403 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction403();
    virtual ~CMostTelephoneFunction403();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTelephoneFunction404 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction404();
    virtual ~CMostTelephoneFunction404();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTelephoneFunction428 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction428();
    virtual ~CMostTelephoneFunction428();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaString m_parameter1;
};

class CMostTelephoneFunction442 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction442();
    virtual ~CMostTelephoneFunction442();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostTelephoneFunction443 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction443();
    virtual ~CMostTelephoneFunction443();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaString m_parameter1;
};

class CMostTelephoneFunction504 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction504();
    virtual ~CMostTelephoneFunction504();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
};

class CMostTelephoneFunction506 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction506();
    virtual ~CMostTelephoneFunction506();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTelephoneFunction507 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction507();
    virtual ~CMostTelephoneFunction507();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostTelephoneFunction522 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction522();
    virtual ~CMostTelephoneFunction522();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaString m_parameter1;
    CHBParaStream m_parameter2;
};

class CMostTelephoneFunction559 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction559();
    virtual ~CMostTelephoneFunction559();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostTelephoneFunction560 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction560();
    virtual ~CMostTelephoneFunction560();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaBool m_parameter1;
};

class CMostTelephoneFunction601 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction601();
    virtual ~CMostTelephoneFunction601();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostTelephoneFunction602 : public CHBFunctionMethod {
public:
    CMostTelephoneFunction602();
    virtual ~CMostTelephoneFunction602();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostTelephoneFunctionC02 : public CHBFunctionMethod {
public:
    CMostTelephoneFunctionC02();
    virtual ~CMostTelephoneFunctionC02();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaBool m_parameter1;
};

class CMostTelephoneFunctionC08 : public CHBFunctionMethod {
public:
    CMostTelephoneFunctionC08();
    virtual ~CMostTelephoneFunctionC08();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTelephoneFunctionC51 : public CHBFunctionMethod {
public:
    CMostTelephoneFunctionC51();
    virtual ~CMostTelephoneFunctionC51();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTelephoneFunctionC55 : public CHBFunctionMethod {
public:
    CMostTelephoneFunctionC55();
    virtual ~CMostTelephoneFunctionC55();
    virtual void resetSession(CHBMethodSession *session);
};

CMostCommonFunction102::~CMostCommonFunction102()
{
}

CMostCommonFunction106::~CMostCommonFunction106()
{
}

CMostCancelAuthenticationFunction::~CMostCancelAuthenticationFunction()
{
}

CMostDisconnectServiceFunction::~CMostDisconnectServiceFunction()
{
}

CMostCheckAntennaStatusFunction::~CMostCheckAntennaStatusFunction()
{
}

CMostServiceListGetFunction::~CMostServiceListGetFunction()
{
}

CMostDisconnectBTPhoneConnectorFunction::~CMostDisconnectBTPhoneConnectorFunction()
{
}

CMostMicrophoneFunctionC00::~CMostMicrophoneFunctionC00()
{
}

CMostMmeFunction120::~CMostMmeFunction120()
{
}

CMostObjectPushFunctionC01::~CMostObjectPushFunctionC01()
{
}

CMostTelephoneFunction103::~CMostTelephoneFunction103()
{
}

CMostTelephoneFunction112::~CMostTelephoneFunction112()
{
}

CMostTelephoneFunction200::~CMostTelephoneFunction200()
{
}

CMostTelephoneFunction250::~CMostTelephoneFunction250()
{
}

CMostTelephoneFunction251::~CMostTelephoneFunction251()
{
}

CMostTelephoneFunction255::~CMostTelephoneFunction255()
{
}

CMostTelephoneFunction263::~CMostTelephoneFunction263()
{
}

CMostTelephoneFunction402::~CMostTelephoneFunction402()
{
}

CMostTelephoneFunction403::~CMostTelephoneFunction403()
{
}

CMostTelephoneFunction404::~CMostTelephoneFunction404()
{
}

CMostTelephoneFunction428::~CMostTelephoneFunction428()
{
}

CMostTelephoneFunction442::~CMostTelephoneFunction442()
{
}

CMostTelephoneFunction443::~CMostTelephoneFunction443()
{
}

CMostTelephoneFunction504::~CMostTelephoneFunction504()
{
}

CMostTelephoneFunction506::~CMostTelephoneFunction506()
{
}

CMostTelephoneFunction507::~CMostTelephoneFunction507()
{
}

CMostTelephoneFunction522::~CMostTelephoneFunction522()
{
}

CMostTelephoneFunction559::~CMostTelephoneFunction559()
{
}

CMostTelephoneFunction560::~CMostTelephoneFunction560()
{
}

CMostTelephoneFunction601::~CMostTelephoneFunction601()
{
}

CMostTelephoneFunction602::~CMostTelephoneFunction602()
{
}

CMostTelephoneFunctionC02::~CMostTelephoneFunctionC02()
{
}

CMostTelephoneFunctionC08::~CMostTelephoneFunctionC08()
{
}

CMostTelephoneFunctionC51::~CMostTelephoneFunctionC51()
{
}

CMostTelephoneFunctionC55::~CMostTelephoneFunctionC55()
{
}
