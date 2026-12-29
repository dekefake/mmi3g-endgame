/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV22CCarServicePropertyc0a=0x099df33c _ZN22CCarServicePropertyc0aC1Ev=0x091f5c94 _ZTV22CCarServicePropertyc1d=0x099df3ac _ZN13CHBParaStreamC1Ej=0x0809b8c0 _ZN22CCarServicePropertyc1dC1Ev=0x091f603c _ZTV22CCarServicePropertyc0c=0x099df41c _ZN22CCarServicePropertyc0cC1Ev=0x091f6208 _ZTV22CCarServicePropertyc0d=0x099df48c _ZN22CCarServicePropertyc0dC1Ev=0x091f6460 _ZTV22CCarServicePropertyc0e=0x099df4fc _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN22CCarServicePropertyc0eC1Ev=0x091f6678 _ZTV22CCarServicePropertyc10=0x099df56c _ZN22CCarServicePropertyc10C1Ev=0x091f690c _ZTV22CCarServicePropertyc11=0x099df5dc _ZN22CCarServicePropertyc11C1Ev=0x091f6bd8 _ZN11CHBParaBoolC1Ei=0x0809e614 _ZTV22CCarServicePropertyc12=0x099df64c _ZN22CCarServicePropertyc12C1Ev=0x091f6dac _ZTV22CCarServicePropertyc33=0x099df6bc _ZN22CCarServicePropertyc33C1Ev=0x091f726c _ZTV22CCarServicePropertyc34=0x099df72c _ZN22CCarServicePropertyc34C1Ev=0x091f7438 _ZTV22CCarServicePropertyc37=0x099df79c _ZN22CCarServicePropertyc37C1Ev=0x091f7604 */
#include "CCarServiceConstructors.h"
#include "CCarServiceFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo propertyc0aParameter1Range __asm__("d_09d82e08");
extern const CHBParaNumberInfo propertyc0aParameter2Range __asm__("d_09d82df8");
extern const CHBParaNumberInfo propertyc0aParameter3Range __asm__("d_09d82de8");
extern const CHBParaNumberInfo propertyc0aParameter4Range __asm__("d_09d82dd8");
extern const CHBParaNumberInfo propertyc0aParameter5Range __asm__("d_09d82dc8");
extern const CHBParaNumberInfo propertyc0aParameter6Range __asm__("d_09d82db8");
extern const CHBParaNumberInfo propertyc0aParameter7Range __asm__("d_09d82da8");
extern const CHBParaNumberInfo propertyc0aParameter9Range __asm__("d_09d82d98");
extern const CHBParaNumberInfo propertyc0cParameter1Range __asm__("d_09d82d88");
extern const CHBParaNumberInfo propertyc0cParameter2Range __asm__("d_09d82d78");
extern const CHBParaNumberInfo propertyc0cParameter3Range __asm__("d_09d82d68");
extern const CHBParaNumberInfo propertyc0dParameter1Range __asm__("d_09d82d58");
extern const CHBParaNumberInfo propertyc0eParameter3Range __asm__("d_09d82d48");
extern const CHBParaNumberInfo propertyc0eParameter4Range __asm__("d_09d82d38");
extern const CHBParaNumberInfo propertyc10Parameter2Range __asm__("d_09d82d28");
extern const CHBParaNumberInfo propertyc10Parameter3Range __asm__("d_09d82d18");
extern const CHBParaNumberInfo propertyc11ParameterRange __asm__("d_09d82d08");
extern const CHBParaNumberInfo propertyc12Parameter1Range __asm__("d_09d82cf8");
extern const CHBParaNumberInfo propertyc12Parameter10Range __asm__("d_09d82ce8");

CCarServicePropertyc0a::CCarServicePropertyc0a()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, propertyc0aParameter1Range)
    , m_parameter2((unsigned char)0, propertyc0aParameter2Range)
    , m_parameter3((unsigned char)0, propertyc0aParameter3Range)
    , m_parameter4((unsigned char)0, propertyc0aParameter4Range)
    , m_parameter5((unsigned char)0, propertyc0aParameter5Range)
    , m_parameter6((unsigned char)0, propertyc0aParameter6Range)
    , m_parameter7((unsigned char)0, propertyc0aParameter7Range)
    , m_parameter8((unsigned char)0, propertyc0aParameter7Range)
    , m_parameter9((unsigned char)0, propertyc0aParameter9Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc0a;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(9);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter5);
    m_statusParams.append(&m_parameter6);
    m_statusParams.append(&m_parameter7);
    m_statusParams.append(&m_parameter8);
    m_statusParams.append(&m_parameter9);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(9, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CCarServicePropertyc1d::CCarServicePropertyc1d()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter(17)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc1d;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CCarServicePropertyc0c::CCarServicePropertyc0c()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, propertyc0cParameter1Range)
    , m_parameter2((unsigned char)0, propertyc0cParameter2Range)
    , m_parameter3((unsigned char)0, propertyc0cParameter3Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc0c;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(3, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CCarServicePropertyc0d::CCarServicePropertyc0d()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, propertyc0dParameter1Range)
    , m_parameter2((unsigned char)0, propertyc0dParameter1Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc0d;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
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

CCarServicePropertyc0e::CCarServicePropertyc0e()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3((unsigned char)0, propertyc0eParameter3Range)
    , m_parameter4((unsigned char)0, propertyc0eParameter4Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc0e;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(4);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(4, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CCarServicePropertyc10::CCarServicePropertyc10()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned char)0, propertyc10Parameter2Range)
    , m_parameter3((unsigned char)0, propertyc10Parameter3Range)
    , m_parameter4((unsigned char)0, uint8Info)
    , m_parameter5((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc10;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(5);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter5);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(5, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CCarServicePropertyc11::CCarServicePropertyc11()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, propertyc11ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc11;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CCarServicePropertyc12::CCarServicePropertyc12()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, propertyc12Parameter1Range)
    , m_parameter2(0)
    , m_parameter3(0)
    , m_parameter4(0)
    , m_parameter5(0)
    , m_parameter6(0)
    , m_parameter7(0)
    , m_parameter8(0)
    , m_parameter9(0)
    , m_parameter10((unsigned char)0, propertyc12Parameter10Range)
    , m_parameter11(0)
    , m_parameter12(0)
    , m_parameter13(0)
    , m_parameter14(0)
    , m_parameter15(0)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc12;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(15);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter5);
    m_statusParams.append(&m_parameter6);
    m_statusParams.append(&m_parameter7);
    m_statusParams.append(&m_parameter8);
    m_statusParams.append(&m_parameter9);
    m_statusParams.append(&m_parameter10);
    m_statusParams.append(&m_parameter11);
    m_statusParams.append(&m_parameter12);
    m_statusParams.append(&m_parameter13);
    m_statusParams.append(&m_parameter14);
    m_statusParams.append(&m_parameter15);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(15, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CCarServicePropertyc33::CCarServicePropertyc33()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter(8)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc33;
    m_flags = SUPPORTS_SET | SUPPORTS_ERROR;
    m_statusParams.reserve(0);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(0, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CCarServicePropertyc34::CCarServicePropertyc34()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter(8)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc34;
    m_flags = SUPPORTS_SET | SUPPORTS_ERROR;
    m_statusParams.reserve(0);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(0, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CCarServicePropertyc37::CCarServicePropertyc37()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc37;
    m_flags = SUPPORTS_SET | SUPPORTS_ERROR;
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
