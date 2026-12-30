/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN22CObjectPushFunctionc005resetEv=0x09007be4 _ZN23CMostLinkPolicyFunction5resetEv=0x08fed930 _ZN25CMostPhonebookFunctionD005resetEv=0x09008b94 _ZN25CMostTelephoneFunction1145resetEv=0x0900db50 _ZN25CMostTelephoneFunction6035resetEv=0x09015e9c _ZN26CMostMicrophoneFunction1135resetEv=0x090033d4 _ZN26CMostMicrophoneFunctionC215resetEv=0x09003984 _ZN31CBluetoothFblockPasskeyRequired5resetEv=0x08feb9b0 _ZN35CMostBTPhoneConnectorStatusFunction5resetEv=0x08fefca8 */
#pragma interface
#include "../../hb/CHBFunctionPropUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBParaBool.h"

class CBluetoothFblockPasskeyRequired : public CHBFunctionPropUnclassified {
public:
    CBluetoothFblockPasskeyRequired();
    virtual ~CBluetoothFblockPasskeyRequired();
    virtual void reset();

private:
    CHBParaBool m_parameter1;
    CHBParaStream m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMostBTPhoneConnectorStatusFunction : public CHBFunctionPropUnclassified {
public:
    CMostBTPhoneConnectorStatusFunction();
    virtual ~CMostBTPhoneConnectorStatusFunction();
    virtual void reset();

private:
    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostLinkPolicyFunction : public CHBFunctionPropUnclassified {
public:
    CMostLinkPolicyFunction();
    virtual ~CMostLinkPolicyFunction();
    virtual void reset();

private:
    CHBParaString m_parameter1;
    int m_380[2];
    CHBParaString m_parameter2;
    int m_436[2];
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostMicrophoneFunction113 : public CHBFunctionPropUnclassified {
public:
    CMostMicrophoneFunction113();
    virtual ~CMostMicrophoneFunction113();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostMicrophoneFunctionC21 : public CHBFunctionPropUnclassified {
public:
    CMostMicrophoneFunctionC21();
    virtual ~CMostMicrophoneFunctionC21();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostPhonebookFunctionD00 : public CHBFunctionPropUnclassified {
public:
    CMostPhonebookFunctionD00();
    virtual ~CMostPhonebookFunctionD00();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostTelephoneFunction114 : public CHBFunctionPropUnclassified {
public:
    CMostTelephoneFunction114();
    virtual ~CMostTelephoneFunction114();
    virtual void reset();

private:
    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTelephoneFunction603 : public CHBFunctionPropUnclassified {
public:
    CMostTelephoneFunction603();
    virtual ~CMostTelephoneFunction603();
    virtual void reset();

private:
    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaBool m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaTag m_parameter6;
};

class CObjectPushFunctionc00 : public CHBFunctionPropUnclassified {
public:
    CObjectPushFunctionc00();
    virtual ~CObjectPushFunctionc00();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaString m_parameter3;
    CHBParaTag m_parameter4;
};

void CBluetoothFblockPasskeyRequired::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}

void CMostBTPhoneConnectorStatusFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CMostLinkPolicyFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CMostMicrophoneFunction113::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CMostMicrophoneFunctionC21::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CMostPhonebookFunctionD00::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CMostTelephoneFunction114::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CMostTelephoneFunction603::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_196 = 0;
}

void CObjectPushFunctionc00::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}
