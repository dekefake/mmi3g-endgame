/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN20CHBLogFuncPropSingleC2EP16CHBLogFuncConfig=0x08186f10 _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZTV31CExternalMediaPlayerProperty202=0x095e1274 _ZN31CExternalMediaPlayerProperty202C1Ev=0x0874e16c _ZTV31CExternalMediaPlayerProperty412=0x095e12e4 _ZN31CExternalMediaPlayerProperty412C1Ev=0x0874e3d8 _ZTV31CExternalMediaPlayerProperty430=0x095e143c _ZN31CExternalMediaPlayerProperty430C1Ev=0x0874e5f8 _ZTV31CExternalMediaPlayerProperty431=0x095e14ac _ZN31CExternalMediaPlayerProperty431C1Ev=0x0874e808 _ZTV31CExternalMediaPlayerProperty450=0x095e151c _ZN31CExternalMediaPlayerProperty450C1Ev=0x0874ea24 _ZTV31CExternalMediaPlayerProperty452=0x095e158c _ZN31CExternalMediaPlayerProperty452C1Ev=0x0874ec4c _ZTV31CExternalMediaPlayerProperty451=0x095e15fc _ZN31CExternalMediaPlayerProperty451C1Ev=0x0874ee68 _ZTV31CExternalMediaPlayerPropertyd02=0x095e16dc _ZN31CExternalMediaPlayerPropertyd02C1Ev=0x0874f36c _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV31CExternalMediaPlayerPropertyc02=0x095e17bc _ZN13CHBParaStreamC1Ev=0x0809b87c _ZN31CExternalMediaPlayerPropertyc02C1Ev=0x0874f580 _ZTV31CExternalMediaPlayerPropertyc04=0x095e182c _ZN31CExternalMediaPlayerPropertyc04C1Ev=0x0874f814 _ZTV31CExternalMediaPlayerPropertyc06=0x095e189c _ZN31CExternalMediaPlayerPropertyc06C1Ev=0x0874fac8 */
#include "CExternalMediaPlayerConstructors.h"
#include "CExternalMediaPlayerFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo property430Parameter1Range __asm__("d_09cf6e18");
extern const CHBParaNumberInfo property431Parameter1Range __asm__("d_09cf6e08");
extern const CHBParaNumberInfo property450Parameter1Range __asm__("d_09cf6df8");
extern const CHBParaNumberInfo property452Parameter1Range __asm__("d_09cf6de8");
extern const CHBParaNumberInfo property451Parameter1Range __asm__("d_09cf6dd8");
extern const CHBParaNumberInfo propertyd02Parameter3Range __asm__("d_09cf6dc8");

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

CExternalMediaPlayerProperty412::CExternalMediaPlayerProperty412()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x412;
    m_flags = SUPPORTS_SET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter1);
    m_setParams.append(&m_parameter1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CExternalMediaPlayerProperty430::CExternalMediaPlayerProperty430()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property430Parameter1Range)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x430;
    m_flags = SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CExternalMediaPlayerProperty431::CExternalMediaPlayerProperty431()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property431Parameter1Range)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x431;
    m_flags = SUPPORTS_SET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter1);
    m_setParams.append(&m_parameter1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CExternalMediaPlayerProperty450::CExternalMediaPlayerProperty450()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property450Parameter1Range)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x450;
    m_flags = SUPPORTS_SET | SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter1);
    m_setParams.append(&m_parameter1);
    m_setGetParams.append(&m_parameter1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CExternalMediaPlayerProperty452::CExternalMediaPlayerProperty452()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property452Parameter1Range)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x452;
    m_flags = SUPPORTS_SET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter1);
    m_setParams.append(&m_parameter1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CExternalMediaPlayerProperty451::CExternalMediaPlayerProperty451()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property451Parameter1Range)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x451;
    m_flags = SUPPORTS_SET | SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter1);
    m_setParams.append(&m_parameter1);
    m_setGetParams.append(&m_parameter1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CExternalMediaPlayerPropertyd02::CExternalMediaPlayerPropertyd02()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3((unsigned char)0, propertyd02Parameter3Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xd02;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter3);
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
