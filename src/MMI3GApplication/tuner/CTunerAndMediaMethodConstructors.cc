/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV18CSDARSTmcMethod802=0x0941882c _ZN18CSDARSTmcMethod802C1Ev=0x081f8e1c _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZTV18CSDARSTmcMethod881=0x094188c0 _ZN18CSDARSTmcMethod881C1Ev=0x081f93c8 _ZN13CHBParaStreamC1Ej=0x0809b8c0 _ZTV18CSDARSTmcMethod883=0x094189c4 _ZN18CSDARSTmcMethod883C1Ev=0x081f9ae0 _ZTV18CSDARSTmcMethodfa0=0x09418b38 _ZN18CSDARSTmcMethodfa0C1Ev=0x081fa624 _ZTV21CMostTunerProperty102=0x09541734 _ZN21CMostTunerProperty102C1Ev=0x084e09f8 _ZTV21CMostTunerProperty103=0x095417c8 _ZN21CMostTunerProperty103C1Ev=0x084e0c7c _ZTV21CMostTunerPropertyca2=0x095427b4 _ZN21CMostTunerPropertyca2C1Ev=0x084e57ac _ZN10CHBParaTagC1EjRK17CHBParaNumberInfo=0x0809cf20 _ZTV21CMostTunerPropertycb1=0x09542998 _ZN21CMostTunerPropertycb1C1Ev=0x084e623c _ZN11CHBParaFlagC1Ei=0x0809e614 _ZTV21CMostTunerPropertycb3=0x09542a9c _ZN21CMostTunerPropertycb3C1Ev=0x084e6764 _ZTV21CMostTunerPropertye06=0x09542eb8 _ZN21CMostTunerPropertye06C1Ev=0x084e7a9c _ZTV21CMostTunerPropertyf12=0x09543650 _ZN21CMostTunerPropertyf12C1Ev=0x084eabd0 _ZTV19CMmeSourceMethod120=0x0954536c _ZN19CMmeSourceMethod120C1Ev=0x084fbb58 _ZN21CHBFunctionPropSingleC2Ev=0x084f4cc0 _ZTV21CWaveReActionProperty=0x0955a970 _ZN21CWaveReActionPropertyC1Ev=0x08552250 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV32CInfotainmentRecorderPropertyd05=0x095e1b7c _ZN32CInfotainmentRecorderPropertyd05C1Ev=0x08752724 _ZTV32CInfotainmentRecorderPropertyd07=0x095e1c5c _ZN32CInfotainmentRecorderPropertyd07C1Ev=0x08752b18 _ZTV32CInfotainmentRecorderPropertyd09=0x095e1d3c _ZN32CInfotainmentRecorderPropertyd09C1Ev=0x0875303c _ZTV19CUsbSourceMethod112=0x097281b8 _ZN19CUsbSourceMethod112C1Ev=0x089f00dc _ZTV16CDTCPFunction120=0x09970ec8 _ZN16CDTCPFunction120C1Ev=0x08fe43a4 _ZTV18CCarBAPFunction415=0x099dc590 _ZN18CCarBAPFunction415C1Ev=0x091d8750 _ZTV18CCarBAPFunction416=0x099dc624 _ZN18CCarBAPFunction416C1Ev=0x091d8a10 _ZTV18CCarBAPFunction427=0x099dcdb8 _ZN18CCarBAPFunction427C1Ev=0x091dd198 _ZTV18CCarBAPFunction42e=0x099dd0ec _ZN18CCarBAPFunction42eC1Ev=0x091df7ac _ZTV18CDABTunerMethod221=0x099df84c _ZN18CDABTunerMethod221C1Ev=0x091f8184 _ZTV18CDABTunerMethod222=0x099df8e0 _ZN18CDABTunerMethod222C1Ev=0x091f87b8 _ZTV18CDABTunerMethodf02=0x099df974 _ZN18CDABTunerMethodf02C1Ev=0x091f8f28 _ZTV18CDABTunerMethodf15=0x099e04a0 _ZN18CDABTunerMethodf15C1Ev=0x091fc144 _ZTV23CDataDisplayProperty336=0x099e08a0 _ZN23CDataDisplayProperty336C1Ev=0x09202758 _ZTV23CDataDisplayProperty3dc=0x099e0910 _ZN23CDataDisplayProperty3dcC1Ev=0x0920292c _ZTV23CDataDisplayProperty3de=0x099e0980 _ZN23CDataDisplayProperty3deC1Ev=0x09202b58 _ZTV23CDataDisplayProperty3da=0x099e09f0 _ZN23CDataDisplayProperty3daC1Ev=0x09202d2c _ZTV23CDataDisplayProperty3e2=0x099e0ad0 _ZN23CDataDisplayProperty3e2C1Ev=0x0920316c _ZTV23CDataDisplayProperty3e4=0x099e0b40 _ZN23CDataDisplayProperty3e4C1Ev=0x09203340 _ZTV23CDataDisplayProperty405=0x099e0c90 _ZN23CDataDisplayProperty405C1Ev=0x09203a64 */
#pragma interface
#include "CHBMOSTConfigManager.h"
#include "CHBLogFuncMethodUnclassified.h"
#include "function/CHBLogFuncProperties.h"
#include "CHBFunctionPropSingle.h"
#include "CHBParaTag.h"
#include "function/CHBParaNumberInfos.h"
#include "CHBParaStream.h"
#include "CHBParaTypes.h"

extern const CHBParaNumberInfo s_cSDARSTmcMethod802Param5Info __asm__("d_09a76df0");
extern const CHBParaNumberInfo s_cSDARSTmcMethod881Param4Info __asm__("d_09a76de0");
extern const CHBParaNumberInfo s_cSDARSTmcMethodfa0Param1Info __asm__("d_09a76d30");
extern const CHBParaNumberInfo s_cMostTunerProperty103Param1Info __asm__("d_09cdeef0");
extern const CHBParaNumberInfo s_cMostTunerPropertyca2Param2Info __asm__("d_09cded10");
extern const CHBParaNumberInfo s_cMostTunerPropertye06Param2Info __asm__("d_09cdec90");
extern const CHBParaNumberInfo s_cMostTunerPropertye06Param5Info __asm__("d_09cdec80");
extern const CHBParaNumberInfo s_cWaveReActionPropertyParam1Info __asm__("d_09ce0040");
extern const CHBParaNumberInfo s_cWaveReActionPropertyParam2Info __asm__("d_09ce0030");
extern const CHBParaNumberInfo s_cWaveReActionPropertyParam3Info __asm__("d_09ce0020");
extern const CHBParaNumberInfo s_cCarBAPFunction416Param2Info __asm__("d_09d820e8");
extern const CHBParaNumberInfo s_cDABTunerMethod221Param3Info __asm__("d_09d82ee8");
extern const CHBParaNumberInfo s_cDABTunerMethod221Param4Info __asm__("d_09d82ed8");
extern const CHBParaNumberInfo s_cDABTunerMethod222Param3Info __asm__("d_09d82ec8");
extern const CHBParaNumberInfo s_cDABTunerMethod222Param7Info __asm__("d_09d82eb8");
extern const CHBParaNumberInfo s_cDABTunerMethodf02Param3Info __asm__("d_09d82ea8");
extern const CHBParaNumberInfo s_cDABTunerMethodf02Param8Info __asm__("d_09d82e98");
extern const CHBParaNumberInfo s_cDABTunerMethodf15Param7Info __asm__("d_09d82e18");
extern const CHBParaNumberInfo s_cDataDisplayProperty336Param1Info __asm__("d_09d82f78");
extern const CHBParaNumberInfo s_cDataDisplayProperty3dcParam1Info __asm__("d_09d82f68");
extern const CHBParaNumberInfo s_cDataDisplayProperty3e2Param1Info __asm__("d_09d82f48");
extern const CHBParaNumberInfo s_cDataDisplayProperty3e4Param1Info __asm__("d_09d82f38");
extern const CHBParaNumberInfo s_cDataDisplayProperty3e4Param2Info __asm__("d_09d82f28");

class CSDARSTmcMethod802 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTmcMethod802();
    virtual ~CSDARSTmcMethod802();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CSDARSTmcMethod881 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTmcMethod881();
    virtual ~CSDARSTmcMethod881();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
};

class CSDARSTmcMethod883 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTmcMethod883();
    virtual ~CSDARSTmcMethod883();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaStream m_parameter4;
};

class CSDARSTmcMethodfa0 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTmcMethodfa0();
    virtual ~CSDARSTmcMethodfa0();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTunerProperty102 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerProperty102();
    virtual ~CMostTunerProperty102();

    CHBParaTag m_parameter1;
};

class CMostTunerProperty103 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerProperty103();
    virtual ~CMostTunerProperty103();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTunerPropertyca2 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerPropertyca2();
    virtual ~CMostTunerPropertyca2();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTunerPropertycb1 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerPropertycb1();
    virtual ~CMostTunerPropertycb1();

    CHBParaTag m_parameter1;
    CHBParaFlag m_parameter2;
};

class CMostTunerPropertycb3 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerPropertycb3();
    virtual ~CMostTunerPropertycb3();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CMostTunerPropertye06 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerPropertye06();
    virtual ~CMostTunerPropertye06();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMostTunerPropertyf12 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerPropertyf12();
    virtual ~CMostTunerPropertyf12();
};

class CMmeSourceMethod120 : public CHBLogFuncMethodUnclassified {
public:
    CMmeSourceMethod120();
    virtual ~CMmeSourceMethod120();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CWaveReActionProperty : public CHBFunctionPropSingle {
public:
    CWaveReActionProperty();
    virtual ~CWaveReActionProperty();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CInfotainmentRecorderPropertyd05 : public CHBLogFuncPropUnclassified {
public:
    CInfotainmentRecorderPropertyd05();
    virtual ~CInfotainmentRecorderPropertyd05();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CInfotainmentRecorderPropertyd07 : public CHBLogFuncPropUnclassified {
public:
    CInfotainmentRecorderPropertyd07();
    virtual ~CInfotainmentRecorderPropertyd07();

    CHBParaTag m_parameter1;
};

class CInfotainmentRecorderPropertyd09 : public CHBLogFuncPropUnclassified {
public:
    CInfotainmentRecorderPropertyd09();
    virtual ~CInfotainmentRecorderPropertyd09();

    CHBParaStream m_parameter1;
};

class CUsbSourceMethod112 : public CHBLogFuncMethodUnclassified {
public:
    CUsbSourceMethod112();
    virtual ~CUsbSourceMethod112();

    CHBParaTag m_parameter1;
};

class CDTCPFunction120 : public CHBLogFuncMethodUnclassified {
public:
    CDTCPFunction120();
    virtual ~CDTCPFunction120();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CCarBAPFunction415 : public CHBLogFuncMethodUnclassified {
public:
    CCarBAPFunction415();
    virtual ~CCarBAPFunction415();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CCarBAPFunction416 : public CHBLogFuncMethodUnclassified {
public:
    CCarBAPFunction416();
    virtual ~CCarBAPFunction416();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CCarBAPFunction427 : public CHBLogFuncMethodUnclassified {
public:
    CCarBAPFunction427();
    virtual ~CCarBAPFunction427();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CCarBAPFunction42e : public CHBLogFuncMethodUnclassified {
public:
    CCarBAPFunction42e();
    virtual ~CCarBAPFunction42e();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CDABTunerMethod221 : public CHBLogFuncMethodUnclassified {
public:
    CDABTunerMethod221();
    virtual ~CDABTunerMethod221();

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

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
};

class CDABTunerMethodf15 : public CHBLogFuncMethodUnclassified {
public:
    CDABTunerMethodf15();
    virtual ~CDABTunerMethodf15();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
};

class CDataDisplayProperty336 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty336();
    virtual ~CDataDisplayProperty336();

    CHBParaTag m_parameter1;
};

class CDataDisplayProperty3dc : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty3dc();
    virtual ~CDataDisplayProperty3dc();

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

class CDataDisplayProperty3de : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty3de();
    virtual ~CDataDisplayProperty3de();

    CHBParaTag m_parameter1;
};

class CDataDisplayProperty3da : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty3da();
    virtual ~CDataDisplayProperty3da();
};

class CDataDisplayProperty3e2 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty3e2();
    virtual ~CDataDisplayProperty3e2();

    CHBParaTag m_parameter1;
};

class CDataDisplayProperty3e4 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty3e4();
    virtual ~CDataDisplayProperty3e4();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CDataDisplayProperty405 : public CHBLogFuncPropUnclassified {
public:
    CDataDisplayProperty405();
    virtual ~CDataDisplayProperty405();

    CHBParaTag m_parameter1;
};

CSDARSTmcMethod802::CSDARSTmcMethod802()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3((unsigned short)0, uint16Info)
    , m_parameter4((unsigned short)0, uint16Info)
    , m_parameter5((unsigned char)0, s_cSDARSTmcMethod802Param5Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0x802;
    m_checkProcessing = 0;
    m_flags = 0x26c0;
    m_resultParams.reserve(0);
    m_startParams.reserve(0);
    m_startResultParams.reserve(0);
    m_abortParams.reserve(0);
    m_resultMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_abortMask.resize(0, 0);
}

CSDARSTmcMethod881::CSDARSTmcMethod881()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3(32)
    , m_parameter4((unsigned char)0, s_cSDARSTmcMethod881Param4Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0x881;
    m_checkProcessing = 0;
    m_flags = 0x2780;
    m_resultParams.reserve(0);
    m_startParams.reserve(0);
    m_startResultParams.reserve(0);
    m_abortParams.reserve(0);
    m_resultMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_abortMask.resize(0, 0);
}

CSDARSTmcMethod883::CSDARSTmcMethod883()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3((unsigned short)0, uint16Info)
    , m_parameter4(32)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0x883;
    m_checkProcessing = 0;
    m_flags = 0x2780;
    m_resultParams.reserve(0);
    m_startParams.reserve(0);
    m_startResultParams.reserve(0);
    m_abortParams.reserve(0);
    m_resultMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_abortMask.resize(0, 0);
}

CSDARSTmcMethodfa0::CSDARSTmcMethodfa0()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, s_cSDARSTmcMethodfa0Param1Info)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0xfa0;
    m_checkProcessing = 0;
    m_flags = 0x9804;
    m_resultParams.reserve(2);
    m_resultParams.append(&m_parameter1);
    m_resultParams.append(&m_parameter2);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter2);
    m_abortParams.reserve(0);
    m_resultMask.resize(2, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(0, 0);
}

CMostTunerProperty102::CMostTunerProperty102()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0x102;
    m_checkProcessing = 0;
    m_flags = 0x9804;
    m_resultParams.reserve(1);
    m_resultParams.append(&m_parameter1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_startResultParams.append(&m_parameter1);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(0, 0);
}

CMostTunerProperty103::CMostTunerProperty103()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, s_cMostTunerProperty103Param1Info)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0x103;
    m_checkProcessing = 0;
    m_flags = 0x9804;
    m_resultParams.reserve(2);
    m_resultParams.append(&m_parameter2);
    m_resultParams.append(&m_parameter1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter2);
    m_startResultParams.append(&m_parameter1);
    m_abortParams.reserve(0);
    m_resultMask.resize(2, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(0, 0);
}

CMostTunerPropertyca2::CMostTunerPropertyca2()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned)0, uint32Info)
    , m_parameter2((unsigned char)1, s_cMostTunerPropertyca2Param2Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0xca2;
    m_checkProcessing = 0;
    m_flags = 0x9806;
    m_resultParams.reserve(1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter2);
    m_abortParams.reserve(1);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(1, 0);
}

CMostTunerPropertycb1::CMostTunerPropertycb1()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2(0)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0xcb1;
    m_checkProcessing = 0;
    m_flags = 0x26c0;
    m_resultParams.reserve(0);
    m_startParams.reserve(0);
    m_startResultParams.reserve(0);
    m_abortParams.reserve(0);
    m_resultMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_abortMask.resize(0, 0);
}

CMostTunerPropertycb3::CMostTunerPropertycb3()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(5)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0xcb3;
    m_checkProcessing = 0;
    m_flags = 0x26c0;
    m_resultParams.reserve(0);
    m_startParams.reserve(0);
    m_startResultParams.reserve(0);
    m_abortParams.reserve(0);
    m_resultMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_abortMask.resize(0, 0);
}

CMostTunerPropertye06::CMostTunerPropertye06()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned char)0, s_cMostTunerPropertye06Param2Info)
    , m_parameter3((unsigned short)0, uint16Info)
    , m_parameter4((unsigned)0, uint32Info)
    , m_parameter5((unsigned char)0, s_cMostTunerPropertye06Param5Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0xe06;
    m_checkProcessing = 0;
    m_flags = 0x26c0;
    m_resultParams.reserve(0);
    m_startParams.reserve(0);
    m_startResultParams.reserve(0);
    m_abortParams.reserve(0);
    m_resultMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_abortMask.resize(0, 0);
}

CMostTunerPropertyf12::CMostTunerPropertyf12()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_20 = 0x0;
    m_16 = 1;
    m_acceptSessions = 0;
    m_functionId = 0xf12;
    m_checkProcessing = 0;
    m_flags = 0x9806;
    m_resultParams.reserve(1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_abortParams.reserve(1);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(1, 0);
}

CMmeSourceMethod120::CMmeSourceMethod120()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0x120;
    m_checkProcessing = 0;
    m_flags = 0x9804;
    m_resultParams.reserve(2);
    m_resultParams.append(&m_parameter1);
    m_resultParams.append(&m_parameter2);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter2);
    m_abortParams.reserve(0);
    m_resultMask.resize(2, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(0, 0);
}

CWaveReActionProperty::CWaveReActionProperty()
    : m_parameter1((unsigned char)0, s_cWaveReActionPropertyParam1Info)
    , m_parameter2((unsigned char)0, s_cWaveReActionPropertyParam2Info)
    , m_parameter3((unsigned char)0, s_cWaveReActionPropertyParam3Info)
{
    m_4[0] = 1;
    m_notifiable = 1;
    m_4[1] = 0;
    m_autoStatus = 1;
    m_repliesToSender = 1;
    m_196 = 0;
    m_204 = 0;
    m_functionId = 0x201;
    m_20 = 0x9005;
    m_statusParams.append(&m_parameter3);
    m_parameter = &m_parameter3;
    m_setGetParameter = &m_parameter3;
    m_statusMask.resize(1, 0);
}

CInfotainmentRecorderPropertyd05::CInfotainmentRecorderPropertyd05()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_notifiable = 0;
    m_functionId = 0xd05;
    m_flags = 0x9002;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(2, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CInfotainmentRecorderPropertyd07::CInfotainmentRecorderPropertyd07()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_notifiable = 0;
    m_functionId = 0xd07;
    m_flags = 0x8001;
    m_statusParams.reserve(0);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter1);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(0, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CInfotainmentRecorderPropertyd09::CInfotainmentRecorderPropertyd09()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1(20)
{
    m_16 = 1;
    m_20 = 0x0;
    m_notifiable = 0;
    m_functionId = 0xd09;
    m_flags = 0x9002;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter1);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CUsbSourceMethod112::CUsbSourceMethod112()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0x112;
    m_checkProcessing = 0;
    m_flags = 0x9804;
    m_resultParams.reserve(1);
    m_resultParams.append(&m_parameter1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_startResultParams.append(&m_parameter1);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(0, 0);
}

CDTCPFunction120::CDTCPFunction120()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0x120;
    m_checkProcessing = 0;
    m_flags = 0x9804;
    m_resultParams.reserve(2);
    m_resultParams.append(&m_parameter1);
    m_resultParams.append(&m_parameter2);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter2);
    m_abortParams.reserve(0);
    m_resultMask.resize(2, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(0, 0);
}

CCarBAPFunction415::CCarBAPFunction415()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0x415;
    m_checkProcessing = 0;
    m_flags = 0x9806;
    m_resultParams.reserve(1);
    m_resultParams.append(&m_parameter1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_startResultParams.append(&m_parameter2);
    m_abortParams.reserve(1);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(1, 0);
}

CCarBAPFunction416::CCarBAPFunction416()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, s_cCarBAPFunction416Param2Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0x416;
    m_checkProcessing = 0;
    m_flags = 0x9806;
    m_resultParams.reserve(2);
    m_resultParams.append(&m_parameter1);
    m_resultParams.append(&m_parameter2);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter2);
    m_abortParams.reserve(1);
    m_resultMask.resize(2, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(1, 0);
}

CCarBAPFunction427::CCarBAPFunction427()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0x427;
    m_checkProcessing = 0;
    m_flags = 0x9806;
    m_resultParams.reserve(2);
    m_resultParams.append(&m_parameter1);
    m_resultParams.append(&m_parameter2);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter2);
    m_abortParams.reserve(1);
    m_resultMask.resize(2, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(1, 0);
}

CCarBAPFunction42e::CCarBAPFunction42e()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0x42e;
    m_checkProcessing = 0;
    m_flags = 0x9806;
    m_resultParams.reserve(1);
    m_resultParams.append(&m_parameter2);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_startResultParams.append(&m_parameter1);
    m_abortParams.reserve(1);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(1, 0);
}

CDABTunerMethod221::CDABTunerMethod221()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3((unsigned char)0, s_cDABTunerMethod221Param3Info)
    , m_parameter4((unsigned char)0, s_cDABTunerMethod221Param4Info)
    , m_parameter5((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0x221;
    m_checkProcessing = 0;
    m_flags = 0x26c0;
    m_resultParams.reserve(0);
    m_startParams.reserve(0);
    m_startResultParams.reserve(0);
    m_abortParams.reserve(0);
    m_resultMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_abortMask.resize(0, 0);
}

CDABTunerMethod222::CDABTunerMethod222()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3((unsigned char)0, s_cDABTunerMethod222Param3Info)
    , m_parameter4((unsigned)0, uint32Info)
    , m_parameter5((unsigned short)0, uint16Info)
    , m_parameter6((unsigned char)0, uint8Info)
    , m_parameter7((unsigned char)0, s_cDABTunerMethod222Param7Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0x222;
    m_checkProcessing = 0;
    m_flags = 0x26c0;
    m_resultParams.reserve(0);
    m_startParams.reserve(0);
    m_startResultParams.reserve(0);
    m_abortParams.reserve(0);
    m_resultMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_abortMask.resize(0, 0);
}

CDABTunerMethodf02::CDABTunerMethodf02()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3((unsigned char)0, s_cDABTunerMethodf02Param3Info)
    , m_parameter4((unsigned short)0, uint16Info)
    , m_parameter5((unsigned char)0, uint8Info)
    , m_parameter6((unsigned)0, uint32Info)
    , m_parameter7((unsigned short)0, uint16Info)
    , m_parameter8((unsigned char)0, s_cDABTunerMethodf02Param8Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0xf02;
    m_checkProcessing = 0;
    m_flags = 0x26c0;
    m_resultParams.reserve(0);
    m_startParams.reserve(0);
    m_startResultParams.reserve(0);
    m_abortParams.reserve(0);
    m_resultMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_abortMask.resize(0, 0);
}

CDABTunerMethodf15::CDABTunerMethodf15()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3((unsigned short)0, uint16Info)
    , m_parameter4((unsigned char)0, uint8Info)
    , m_parameter5((unsigned)0, uint32Info)
    , m_parameter6((unsigned short)0, uint16Info)
    , m_parameter7((unsigned char)0, s_cDABTunerMethodf15Param7Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_acceptSessions = 0;
    m_functionId = 0xf15;
    m_checkProcessing = 0;
    m_flags = 0x26c0;
    m_resultParams.reserve(0);
    m_startParams.reserve(0);
    m_startResultParams.reserve(0);
    m_abortParams.reserve(0);
    m_resultMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(0, 0);
    m_abortMask.resize(0, 0);
}

CDataDisplayProperty336::CDataDisplayProperty336()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, s_cDataDisplayProperty336Param1Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_notifiable = 0;
    m_functionId = 0x336;
    m_flags = 0x8001;
    m_statusParams.reserve(0);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter1);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(0, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CDataDisplayProperty3dc::CDataDisplayProperty3dc()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)2, s_cDataDisplayProperty3dcParam1Info)
    , m_parameter2(18)
{
    m_16 = 1;
    m_20 = 0x0;
    m_notifiable = 0;
    m_functionId = 0x3dc;
    m_flags = 0x8001;
    m_statusParams.reserve(0);
    m_setParams.reserve(2);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(0, 0);
    m_setMask.resize(2, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CDataDisplayProperty3de::CDataDisplayProperty3de()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_notifiable = 0;
    m_functionId = 0x3de;
    m_flags = 0x8001;
    m_statusParams.reserve(0);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter1);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(0, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CDataDisplayProperty3da::CDataDisplayProperty3da()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
{
    m_20 = 0x0;
    m_16 = 1;
    m_notifiable = 0;
    m_functionId = 0x3da;
    m_flags = 0x8001;
    m_statusParams.reserve(0);
    m_setParams.reserve(1);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(0, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CDataDisplayProperty3e2::CDataDisplayProperty3e2()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, s_cDataDisplayProperty3e2Param1Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_notifiable = 0;
    m_functionId = 0x3e2;
    m_flags = 0x8001;
    m_statusParams.reserve(0);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter1);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(0, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CDataDisplayProperty3e4::CDataDisplayProperty3e4()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, s_cDataDisplayProperty3e4Param1Info)
    , m_parameter2((unsigned char)0, s_cDataDisplayProperty3e4Param2Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_notifiable = 0;
    m_functionId = 0x3e4;
    m_flags = 0x8001;
    m_statusParams.reserve(0);
    m_setParams.reserve(2);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(0, 0);
    m_setMask.resize(2, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CDataDisplayProperty405::CDataDisplayProperty405()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0x0;
    m_notifiable = 0;
    m_functionId = 0x405;
    m_flags = 0x9002;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter1);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}
