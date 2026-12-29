/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV20CAvSourceProperty116=0x09985a58 _ZN20CAvSourceProperty116C1Ev=0x0904f254 _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZTV20CAvSourceProperty200=0x09985ac8 _ZN20CAvSourceProperty200C1Ev=0x0904f46c _ZN20CHBLogFuncPropSingleC2EP16CHBLogFuncConfig=0x08186f10 _ZTV20CAvSourceProperty201=0x09985b38 _ZN20CAvSourceProperty201C1Ev=0x0904f790 _ZTV20CAvSourceProperty202=0x09985ba8 _ZN20CAvSourceProperty202C1Ev=0x0904f9b4 */
#include "CAvSourceConstructors.h"
#include "CAvSourceFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo property200Parameter1Range __asm__("d_09d7dcf0");
extern const CHBParaNumberInfo property200Parameter2Range __asm__("d_09d7dce0");
extern const CHBParaNumberInfo property201Parameter1Range __asm__("d_09d7dcd0");
extern const CHBParaNumberInfo property201Parameter2Range __asm__("d_09d7dcc0");
extern const CHBParaNumberInfo property201Parameter3Range __asm__("d_09d7dcb0");
extern const CHBParaNumberInfo property202Parameter1Range __asm__("d_09d7dca0");
extern const CHBParaNumberInfo property202Parameter2Range __asm__("d_09d7dc90");
extern const CHBParaNumberInfo property202Parameter3Range __asm__("d_09d7dc80");
extern const CHBParaNumberInfo property202Parameter4Range __asm__("d_09d7dc70");
extern const CHBParaNumberInfo property202Parameter5Range __asm__("d_09d7dc60");

CAvSourceProperty116::CAvSourceProperty116()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x116;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter1);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(2, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CAvSourceProperty200::CAvSourceProperty200()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property200Parameter1Range)
    , m_parameter2((unsigned char)0, property200Parameter2Range)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4((unsigned short)0, uint16Info)
    , m_parameter5((unsigned short)0, uint16Info)
    , m_parameter6((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x200;
    m_flags = SUPPORTS_SET | SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(4);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter6);
    m_statusParams.append(&m_parameter5);
    m_setParams.reserve(4);
    m_setParams.append(&m_parameter3);
    m_setParams.append(&m_parameter4);
    m_setParams.append(&m_parameter6);
    m_setParams.append(&m_parameter5);
    m_setGetParams.reserve(4);
    m_setGetParams.append(&m_parameter3);
    m_setGetParams.append(&m_parameter4);
    m_setGetParams.append(&m_parameter6);
    m_setGetParams.append(&m_parameter5);
    m_getParams.reserve(0);
    m_getMask.resize(4, 0);
    m_setMask.resize(8, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CAvSourceProperty201::CAvSourceProperty201()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property201Parameter1Range)
    , m_parameter2((unsigned char)0, property201Parameter2Range)
    , m_parameter3((unsigned char)0, property201Parameter3Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x201;
    m_flags = SUPPORTS_SET | SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter3);
    m_setParams.append(&m_parameter3);
    m_setGetParams.append(&m_parameter3);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CAvSourceProperty202::CAvSourceProperty202()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property202Parameter1Range)
    , m_parameter2((unsigned char)0, property202Parameter2Range)
    , m_parameter3((unsigned short)0, property202Parameter3Range)
    , m_parameter4((unsigned char)0, property202Parameter4Range)
    , m_parameter5((unsigned char)0, property202Parameter5Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x202;
    m_flags = SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(3);
    m_setGetParams.append(&m_parameter1);
    m_setGetParams.append(&m_parameter2);
    m_setGetParams.append(&m_parameter3);
    m_getParams.reserve(0);
    m_getMask.resize(3, 0);
    m_setMask.resize(3, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}
