/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN27CHBFunctionPropUnclassifiedC2Ev=0x08098884 _ZTV11CPhoneView1=0x095e3be0 _ZN11CPhoneView1C1Ev=0x0875d548 _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN13CHBParaStreamC1Ev=0x0809b87c _ZN21CHBFunctionPropSingleC2Ev=0x084f4cc0 _ZTV30CBluetoothFblockAccessibleMode=0x09973290 _ZN30CBluetoothFblockAccessibleModeC1Ev=0x08febb18 _ZTV28CBluetoothFblockSecurityMode=0x09973828 _ZN28CBluetoothFblockSecurityModeC1Ev=0x08fed540 _ZTV30CBluetoothFblockConnectionRole=0x09973918 _ZN30CBluetoothFblockConnectionRoleC1Ev=0x08fedc84 _ZTV27CBluetoothFblockInquiryMode=0x09973c88 _ZN27CBluetoothFblockInquiryModeC1Ev=0x08feed44 _ZN28CHBFunctionPropArrayOfRecordC2Ev=0x080a8040 _ZTV23CPhonebookRecordList205=0x0997768c _ZN23CPhonebookRecordList205C1Ev=0x09008dd8 _ZN15CHBNumberColumnC1Ev=0x08098974 _ZTV23CPhonebookRecordList204=0x0997760c _ZN23CPhonebookRecordList204C1Ev=0x09008e78 _ZN15CHBStringColumnC1Ev=0x081b8ff4 _ZN13CHBFlagColumnC1Ev=0x081a9694 _ZTV21CTelephoneFunction113=0x09978480 _ZN21CTelephoneFunction113C1Ev=0x0900d7cc _ZN11CHBParaFlagC1Ei=0x0809e614 _ZTV21CTelephoneFunction116=0x09978608 _ZN21CTelephoneFunction116C1Ev=0x0900de3c _ZTV21CTelephoneFunction400=0x09978f58 _ZN21CTelephoneFunction400C1Ev=0x0900fc1c _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZTV21CTelephoneFunction420=0x09979230 _ZN21CTelephoneFunction420C1Ev=0x0901069c _ZTV21CTelephoneFunction446=0x09979844 _ZN21CTelephoneFunction446C1Ev=0x09011980 _ZTV21CTelephoneFunctionc00=0x0997ad80 _ZN21CTelephoneFunctionc00C1Ev=0x090161f0 _ZTV21CTelephoneFunctionc01=0x0997adf8 _ZN21CTelephoneFunctionc01C1Ev=0x090163bc _ZTV21CTelephoneFunctionc11=0x0997afa0 _ZN21CTelephoneFunctionc11C1Ev=0x09016a94 _ZTV23CTelephoneRecordListc5d=0x0997b3b0 _ZN23CTelephoneRecordListc5dC1Ev=0x09018b20 _ZTV23CTelephoneRecordList513=0x0997a0b4 _ZN23CTelephoneRecordList513C1Ev=0x09018bc0 _ZTV23CTelephoneRecordList512=0x0997a034 _ZN23CTelephoneRecordList512C1Ev=0x09018c60 _ZTV23CTelephoneRecordList505=0x09979d8c _ZN23CTelephoneRecordList505C1Ev=0x09018d0c _ZTV23CTelephoneRecordList253=0x09978a4c _ZN23CTelephoneRecordList253C1Ev=0x09018da4 _ZTV23CTelephoneRecordList425=0x09979494 _ZN23CTelephoneRecordList425C1Ev=0x0901903c _ZTV23CTelephoneRecordList550=0x0997a360 _ZN23CTelephoneRecordList550C1Ev=0x090190d8 _ZTV23CTelephoneRecordList520=0x0997a1b0 _ZN23CTelephoneRecordList520C1Ev=0x09019188 _ZTV23CTelephoneRecordList500=0x09979aac _ZN23CTelephoneRecordList500C1Ev=0x09019238 _ZTV23CTelephoneRecordList421=0x099792a8 _ZN23CTelephoneRecordList421C1Ev=0x090192f4 _ZTV23CTelephoneRecordList25a=0x09978be0 _ZN23CTelephoneRecordList25aC1Ev=0x090193a8 */
#pragma interface
#include "CHBFunctionPropSingle.h"
#include "CHBFunctionPropUnclassified.h"
#include "CHBFunctionPropArrayOfRecord.h"
#include "CHBParaTag.h"
#include "function/CHBParaNumberInfos.h"
#include "CHBParaStream.h"
#include "CHBParaTypes.h"

class CHBFlagColumn {
public:
    CHBFlagColumn();
    int m_data[4];
};

class CHBNumberColumn {
public:
    CHBNumberColumn();
    int m_data[4];
};

class CHBStringColumn {
public:
    CHBStringColumn();
    int m_data[4];
};

extern const CHBParaNumberInfo s_cPhoneView1Param2Info __asm__("d_09cf73b8");
extern const CHBParaNumberInfo s_cBluetoothFblockAccessibleModeParam1Info __asm__("d_09d7ce38");
extern const CHBParaNumberInfo s_cBluetoothFblockSecurityModeParam3Info __asm__("d_09d7ce08");
extern const CHBParaNumberInfo s_cBluetoothFblockConnectionRoleParam3Info __asm__("d_09d7cdf8");
extern const CHBParaNumberInfo s_cBluetoothFblockInquiryModeParam1Info __asm__("d_09d7cde8");
extern const CHBParaNumberInfo s_cTelephoneFunctionc00Param1Info __asm__("d_09d7d1e8");
extern const CHBParaNumberInfo s_cTelephoneFunctionc01Param1Info __asm__("d_09d7d1d8");
extern const CHBParaNumberInfo s_cTelephoneFunctionc11Param2Info __asm__("d_09d7d1c8");

class CPhoneView1 : public CHBFunctionPropUnclassified {
public:
    CPhoneView1();
    virtual ~CPhoneView1();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CBluetoothFblockAccessibleMode : public CHBFunctionPropSingle {
public:
    CBluetoothFblockAccessibleMode();
    virtual ~CBluetoothFblockAccessibleMode();

    CHBParaTag m_parameter1;
};

class CBluetoothFblockSecurityMode : public CHBFunctionPropSingle {
public:
    CBluetoothFblockSecurityMode();
    virtual ~CBluetoothFblockSecurityMode();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothFblockConnectionRole : public CHBFunctionPropSingle {
public:
    CBluetoothFblockConnectionRole();
    virtual ~CBluetoothFblockConnectionRole();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CBluetoothFblockInquiryMode : public CHBFunctionPropSingle {
public:
    CBluetoothFblockInquiryMode();
    virtual ~CBluetoothFblockInquiryMode();

    CHBParaTag m_parameter1;
};

class CPhonebookRecordList205 : public CHBFunctionPropArrayOfRecord {
public:
    CPhonebookRecordList205();
    virtual ~CPhonebookRecordList205();

    CHBNumberColumn m_column1;
    CHBNumberColumn m_column2;
    CHBNumberColumn m_column3;
};

class CPhonebookRecordList204 : public CHBFunctionPropArrayOfRecord {
public:
    CPhonebookRecordList204();
    virtual ~CPhonebookRecordList204();

    CHBNumberColumn m_column1;
    CHBStringColumn m_column2;
    CHBNumberColumn m_column3;
    CHBNumberColumn m_column4;
    CHBFlagColumn m_column5;
    CHBNumberColumn m_column6;
};

class CTelephoneFunction113 : public CHBFunctionPropUnclassified {
public:
    CTelephoneFunction113();
    virtual ~CTelephoneFunction113();

    CHBParaTag m_parameter1;
    CHBParaFlag m_parameter2;
};

class CTelephoneFunction116 : public CHBFunctionPropUnclassified {
public:
    CTelephoneFunction116();
    virtual ~CTelephoneFunction116();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CTelephoneFunction400 : public CHBFunctionPropSingle {
public:
    CTelephoneFunction400();
    virtual ~CTelephoneFunction400();

    CHBParaTag m_parameter1;
};

class CTelephoneFunction420 : public CHBFunctionPropSingle {
public:
    CTelephoneFunction420();
    virtual ~CTelephoneFunction420();

    CHBParaFlag m_parameter1;
};

class CTelephoneFunction446 : public CHBFunctionPropSingle {
public:
    CTelephoneFunction446();
    virtual ~CTelephoneFunction446();

    CHBParaFlag m_parameter1;
};

class CTelephoneFunctionc00 : public CHBFunctionPropUnclassified {
public:
    CTelephoneFunctionc00();
    virtual ~CTelephoneFunctionc00();

    CHBParaTag m_parameter1;
};

class CTelephoneFunctionc01 : public CHBFunctionPropUnclassified {
public:
    CTelephoneFunctionc01();
    virtual ~CTelephoneFunctionc01();

    CHBParaTag m_parameter1;
};

class CTelephoneFunctionc11 : public CHBFunctionPropUnclassified {
public:
    CTelephoneFunctionc11();
    virtual ~CTelephoneFunctionc11();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CTelephoneRecordListc5d : public CHBFunctionPropArrayOfRecord {
public:
    CTelephoneRecordListc5d();
    virtual ~CTelephoneRecordListc5d();

    CHBNumberColumn m_column1;
    CHBNumberColumn m_column2;
    CHBNumberColumn m_column3;
};

class CTelephoneRecordList513 : public CHBFunctionPropArrayOfRecord {
public:
    CTelephoneRecordList513();
    virtual ~CTelephoneRecordList513();

    CHBNumberColumn m_column1;
    CHBNumberColumn m_column2;
    CHBNumberColumn m_column3;
};

class CTelephoneRecordList512 : public CHBFunctionPropArrayOfRecord {
public:
    CTelephoneRecordList512();
    virtual ~CTelephoneRecordList512();

    CHBNumberColumn m_column1;
    CHBNumberColumn m_column2;
    CHBNumberColumn m_column3;
    CHBNumberColumn m_column4;
};

class CTelephoneRecordList505 : public CHBFunctionPropArrayOfRecord {
public:
    CTelephoneRecordList505();
    virtual ~CTelephoneRecordList505();

    CHBNumberColumn m_column1;
    CHBNumberColumn m_column2;
};

class CTelephoneRecordList253 : public CHBFunctionPropArrayOfRecord {
public:
    CTelephoneRecordList253();
    virtual ~CTelephoneRecordList253();

    CHBNumberColumn m_column1;
    CHBNumberColumn m_column2;
};

class CTelephoneRecordList425 : public CHBFunctionPropArrayOfRecord {
public:
    CTelephoneRecordList425();
    virtual ~CTelephoneRecordList425();

    CHBFlagColumn m_column1;
    CHBNumberColumn m_column2;
};

class CTelephoneRecordList550 : public CHBFunctionPropArrayOfRecord {
public:
    CTelephoneRecordList550();
    virtual ~CTelephoneRecordList550();

    CHBFlagColumn m_column1;
    CHBStringColumn m_column2;
    CHBNumberColumn m_column3;
};

class CTelephoneRecordList520 : public CHBFunctionPropArrayOfRecord {
public:
    CTelephoneRecordList520();
    virtual ~CTelephoneRecordList520();

    CHBNumberColumn m_column1;
    CHBNumberColumn m_column2;
    CHBStringColumn m_column3;
    CHBStringColumn m_column4;
};

class CTelephoneRecordList500 : public CHBFunctionPropArrayOfRecord {
public:
    CTelephoneRecordList500();
    virtual ~CTelephoneRecordList500();

    CHBNumberColumn m_column1;
    CHBNumberColumn m_column2;
    CHBStringColumn m_column3;
    CHBStringColumn m_column4;
    CHBStringColumn m_column5;
};

class CTelephoneRecordList421 : public CHBFunctionPropArrayOfRecord {
public:
    CTelephoneRecordList421();
    virtual ~CTelephoneRecordList421();

    CHBNumberColumn m_column1;
    CHBStringColumn m_column2;
    CHBStringColumn m_column3;
    CHBNumberColumn m_column4;
};

class CTelephoneRecordList25a : public CHBFunctionPropArrayOfRecord {
public:
    CTelephoneRecordList25a();
    virtual ~CTelephoneRecordList25a();

    CHBStringColumn m_column1;
    CHBStringColumn m_column2;
};

CPhoneView1::CPhoneView1()
    : m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, s_cPhoneView1Param2Info)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0x0;
    m_196 = 0;
    m_204 = 0;
    m_20 = 0x9002;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_statusMask.resize(1, 0);
}

CBluetoothFblockAccessibleMode::CBluetoothFblockAccessibleMode()
    : m_parameter1((unsigned char)0, s_cBluetoothFblockAccessibleModeParam1Info)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x424;
    m_20 = 0x9003;
    m_statusParams.append(&m_parameter1);
    m_parameter = &m_parameter1;
    m_statusMask.resize(1, 0);
}

CBluetoothFblockSecurityMode::CBluetoothFblockSecurityMode()
    : m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, s_cBluetoothFblockSecurityModeParam3Info)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0xc04;
    m_20 = 0x9003;
    m_statusParams.append(&m_parameter3);
    m_parameter = &m_parameter3;
    m_statusMask.resize(1, 0);
}

CBluetoothFblockConnectionRole::CBluetoothFblockConnectionRole()
    : m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, s_cBluetoothFblockConnectionRoleParam3Info)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0xc06;
    m_20 = 0x9007;
    m_statusParams.append(&m_parameter3);
    m_parameter = &m_parameter3;
    m_setGetParameter = &m_parameter3;
    m_statusMask.resize(1, 0);
}

CBluetoothFblockInquiryMode::CBluetoothFblockInquiryMode()
    : m_parameter1((unsigned char)0, s_cBluetoothFblockInquiryModeParam1Info)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0xc0e;
    m_20 = 0x1007;
    m_statusParams.append(&m_parameter1);
    m_parameter = &m_parameter1;
    m_setGetParameter = &m_parameter1;
    m_statusMask.resize(1, 0);
}

CPhonebookRecordList205::CPhonebookRecordList205()
{
    m_4[0] = 1;
    m_notifiable = 0;
    m_4[1] = 0;
    m_autoStatus = 0;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x205;
    m_maxSize = 10;
    m_recordSize = 3;
    m_20 = 0x9002;
    m_statusMask.resize(m_maxSize, 0);
}

CPhonebookRecordList204::CPhonebookRecordList204()
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x204;
    m_maxSize = 10;
    m_recordSize = 6;
    m_20 = 0x9002;
    m_statusMask.resize(m_maxSize, 0);
}

CTelephoneFunction113::CTelephoneFunction113()
    : m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2(0)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0x113;
    m_196 = 0;
    m_204 = 0;
    m_224 = 1;
    m_20 = 0x9006;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(0);
    m_setGetParams.reserve(2);
    m_setGetParams.append(&m_parameter1);
    m_setGetParams.append(&m_parameter2);
    m_getParams.reserve(1);
    m_getParams.append(&m_parameter1);
    m_statusMask.resize(2, 0);
}

CTelephoneFunction116::CTelephoneFunction116()
    : m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0x116;
    m_196 = 0;
    m_204 = 0;
    m_224 = 1;
    m_20 = 0x9002;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter1);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_statusMask.resize(2, 0);
}

CTelephoneFunction400::CTelephoneFunction400()
    : m_parameter1((unsigned short)0, uint16Info)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x400;
    m_224 = 1;
    m_20 = 0x9007;
    m_statusParams.append(&m_parameter1);
    m_parameter = &m_parameter1;
    m_setGetParameter = &m_parameter1;
    m_statusMask.resize(1, 0);
}

CTelephoneFunction420::CTelephoneFunction420()
    : m_parameter1(0)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x420;
    m_224 = 1;
    m_20 = 0x9003;
    m_statusParams.append(&m_parameter1);
    m_parameter = &m_parameter1;
    m_statusMask.resize(1, 0);
}

CTelephoneFunction446::CTelephoneFunction446()
    : m_parameter1(0)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x446;
    m_224 = 1;
    m_20 = 0x9003;
    m_statusParams.append(&m_parameter1);
    m_parameter = &m_parameter1;
    m_statusMask.resize(1, 0);
}

CTelephoneFunctionc00::CTelephoneFunctionc00()
    : m_parameter1((unsigned char)0, s_cTelephoneFunctionc00Param1Info)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0xc00;
    m_196 = 0;
    m_204 = 0;
    m_224 = 1;
    m_20 = 0x9002;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter1);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_statusMask.resize(1, 0);
}

CTelephoneFunctionc01::CTelephoneFunctionc01()
    : m_parameter1((unsigned char)0, s_cTelephoneFunctionc01Param1Info)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0xc01;
    m_196 = 0;
    m_204 = 0;
    m_224 = 1;
    m_20 = 0x9002;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter1);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_statusMask.resize(1, 0);
}

CTelephoneFunctionc11::CTelephoneFunctionc11()
    : m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned char)0, s_cTelephoneFunctionc11Param2Info)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_functionId = 0xc11;
    m_196 = 0;
    m_204 = 0;
    m_224 = 1;
    m_20 = 0x9002;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_statusMask.resize(2, 0);
}

CTelephoneRecordListc5d::CTelephoneRecordListc5d()
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0xc5d;
    m_maxSize = 1;
    m_224 = 1;
    m_recordSize = 3;
    m_20 = 0x9002;
    m_statusMask.resize(m_maxSize, 0);
}

CTelephoneRecordList513::CTelephoneRecordList513()
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x513;
    m_maxSize = 4;
    m_224 = 1;
    m_recordSize = 3;
    m_20 = 0x9002;
    m_statusMask.resize(m_maxSize, 0);
}

CTelephoneRecordList512::CTelephoneRecordList512()
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x512;
    m_maxSize = 10;
    m_224 = 1;
    m_recordSize = 4;
    m_20 = 0x9003;
    m_statusMask.resize(m_maxSize, 0);
}

CTelephoneRecordList505::CTelephoneRecordList505()
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x505;
    m_maxSize = 10;
    m_224 = 1;
    m_recordSize = 2;
    m_20 = 0x9002;
    m_statusMask.resize(m_maxSize, 0);
}

CTelephoneRecordList253::CTelephoneRecordList253()
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x253;
    m_maxSize = 8;
    m_224 = 1;
    m_recordSize = 2;
    m_20 = 0x9002;
    m_statusMask.resize(m_maxSize, 0);
}

CTelephoneRecordList425::CTelephoneRecordList425()
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x425;
    m_maxSize = 4;
    m_224 = 1;
    m_recordSize = 2;
    m_20 = 0x9003;
    m_statusMask.resize(m_maxSize, 0);
}

CTelephoneRecordList550::CTelephoneRecordList550()
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x550;
    m_maxSize = 8;
    m_224 = 1;
    m_recordSize = 3;
    m_20 = 0x9002;
    m_statusMask.resize(m_maxSize, 0);
}

CTelephoneRecordList520::CTelephoneRecordList520()
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x520;
    m_maxSize = -1;
    m_224 = 1;
    m_recordSize = 4;
    m_20 = 0x9002;
    m_statusMask.resize(m_maxSize, 0);
}

CTelephoneRecordList500::CTelephoneRecordList500()
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x500;
    m_maxSize = -1;
    m_224 = 1;
    m_recordSize = 5;
    m_20 = 0x9003;
    m_statusMask.resize(m_maxSize, 0);
}

CTelephoneRecordList421::CTelephoneRecordList421()
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x421;
    m_maxSize = 10;
    m_224 = 1;
    m_recordSize = 4;
    m_20 = 0x9007;
    m_statusMask.resize(m_maxSize, 0);
}

CTelephoneRecordList25a::CTelephoneRecordList25a()
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x25a;
    m_maxSize = 8;
    m_224 = 1;
    m_recordSize = 2;
    m_20 = 0x9002;
    m_statusMask.resize(m_maxSize, 0);
}
