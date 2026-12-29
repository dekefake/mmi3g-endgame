/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN20CHBLogFuncPropSingleC2EP16CHBLogFuncConfig=0x08186f10 _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZTV31CExternalMediaPlayerProperty202=0x095e1274 _ZN31CExternalMediaPlayerProperty202C1Ev=0x0874e16c _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV31CExternalMediaPlayerPropertyc02=0x095e17bc _ZN13CHBParaStreamC1Ev=0x0809b87c _ZN31CExternalMediaPlayerPropertyc02C1Ev=0x0874f580 _ZTV31CExternalMediaPlayerPropertyc04=0x095e182c _ZN31CExternalMediaPlayerPropertyc04C1Ev=0x0874f814 _ZTV31CExternalMediaPlayerPropertyc06=0x095e189c _ZN31CExternalMediaPlayerPropertyc06C1Ev=0x0874fac8 */
#include "CExternalMediaPlayerFunctions.h"
#include "CHBParaNumberInfos.h"

CExternalMediaPlayerProperty202::CExternalMediaPlayerProperty202()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned short)0, uint16Info)
    , m_parameter4((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x202;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_INC | SUPPORTS_DEC | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter1);
    m_setParams.append(&m_parameter1);
    m_incParams.append(&m_parameter4);
    m_decParams.append(&m_parameter4);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CExternalMediaPlayerPropertyc02::CExternalMediaPlayerPropertyc02()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3((unsigned short)0, uint16Info)
    , m_parameter4()
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc02;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getParams.append(&m_parameter3);
    m_getMask.resize(2, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CExternalMediaPlayerPropertyc04::CExternalMediaPlayerPropertyc04()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4()
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc04;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(4);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(3);
    m_getParams.append(&m_parameter1);
    m_getParams.append(&m_parameter2);
    m_getParams.append(&m_parameter3);
    m_getMask.resize(4, 0);
    m_setMask.resize(3, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CExternalMediaPlayerPropertyc06::CExternalMediaPlayerPropertyc06()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3((unsigned short)0, uint16Info)
    , m_parameter4((unsigned short)0, uint16Info)
    , m_parameter5((unsigned char)0, uint8Info)
    , m_parameter6()
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc06;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(4);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter5);
    m_statusParams.append(&m_parameter6);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(3);
    m_getParams.append(&m_parameter3);
    m_getParams.append(&m_parameter4);
    m_getParams.append(&m_parameter5);
    m_getMask.resize(4, 0);
    m_setMask.resize(3, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}
