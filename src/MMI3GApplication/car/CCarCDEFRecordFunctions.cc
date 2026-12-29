/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN12CHBParaUInt8C1EiRK13CHBUInt8Range=0x0809ca50 _ZN11CHBParaFlagC1Ei=0x0809e614 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV17CCarCDEFRecord407=0x099dd930 _ZN17CCarCDEFRecord407C1Ev=0x091e83e8 _ZTV17CCarCDEFRecord40a=0x099dda80 _ZN17CCarCDEFRecord40aC1Ev=0x091e8f64 _ZTV17CCarCDEFRecord451=0x099de180 _ZN17CCarCDEFRecord451C1Ev=0x091ebf0c _ZTV17CCarCDEFRecord510=0x099deb44 _ZN17CCarCDEFRecord510C1Ev=0x091efc7c */
#include "CCarCDEFRecordFunctions.h"
#include "CHBMOSTConfigManager.h"

extern const CHBUInt8Range carCDEFRange1 __asm__("d_09d82c98");
extern const CHBUInt8Range carCDEFRange2 __asm__("d_09d82c88");
extern const CHBUInt8Range carCDEFRange3 __asm__("d_09d82c78");
extern const CHBUInt8Range carCDEFRange4 __asm__("d_09d82c68");
extern const CHBUInt8Range carCDEFRange5 __asm__("d_09d82c58");
extern const CHBUInt8Range carCDEFRange6 __asm__("d_09d82c48");
extern const CHBUInt8Range carCDEFRange7 __asm__("d_09d82c08");
extern const CHBUInt8Range carCDEFRange8 __asm__("d_09d82bf8");
extern const CHBUInt8Range carCDEFRange9 __asm__("d_09d829b8");
extern const CHBUInt8Range carCDEFRange10 __asm__("d_09d829a8");
extern const CHBUInt8Range carCDEFRange11 __asm__("d_09d82998");
extern const CHBUInt8Range carCDEFRange12 __asm__("d_09d82988");
extern const CHBUInt8Range carCDEFRange13 __asm__("d_09d82978");
extern const CHBUInt8Range carCDEFRange14 __asm__("d_09d827e8");

CCarCDEFRecord407::CCarCDEFRecord407()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(0, carCDEFRange1)
    , m_parameter1(0, carCDEFRange2)
    , m_parameter2(0, carCDEFRange3)
    , m_parameter3(0, carCDEFRange4)
    , m_parameter4(0)
    , m_parameter5(0)
    , m_parameter6(0)
    , m_parameter7(0)
    , m_parameter8(0, carCDEFRange5)
    , m_parameter9(0, carCDEFRange5)
    , m_parameter10(0, carCDEFRange6)
    , m_parameter11(0)
    , m_parameter12(0)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x407;
    m_flags = 0x9003;
    m_statusParams.reserve(13);
    m_statusParams.append(&m_parameter0);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter5);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter6);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter7);
    m_statusParams.append(&m_parameter8);
    m_statusParams.append(&m_parameter9);
    m_statusParams.append(&m_parameter10);
    m_statusParams.append(&m_parameter11);
    m_statusParams.append(&m_parameter12);
    m_setParams.reserve(10);
    m_setParams.append(&m_parameter0);
    m_setParams.append(&m_parameter4);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter5);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter6);
    m_setParams.append(&m_parameter3);
    m_setParams.append(&m_parameter7);
    m_setParams.append(&m_parameter8);
    m_setParams.append(&m_parameter10);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(13, 0);
    m_setMask.resize(11, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CCarCDEFRecord40a::CCarCDEFRecord40a()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(0, carCDEFRange7)
    , m_parameter1(0, carCDEFRange7)
    , m_parameter2(0, carCDEFRange7)
    , m_parameter3(0, carCDEFRange7)
    , m_parameter4(0, carCDEFRange7)
    , m_parameter5(0, carCDEFRange7)
    , m_parameter6(0, carCDEFRange7)
    , m_parameter7(0, carCDEFRange7)
    , m_parameter8(0)
    , m_parameter9(0)
    , m_parameter10(0)
    , m_parameter11(0)
    , m_parameter12(0, carCDEFRange8)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x40a;
    m_flags = 0x9003;
    m_statusParams.reserve(9);
    m_statusParams.append(&m_parameter0);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter6);
    m_statusParams.append(&m_parameter8);
    m_statusParams.append(&m_parameter9);
    m_statusParams.append(&m_parameter10);
    m_statusParams.append(&m_parameter11);
    m_statusParams.append(&m_parameter12);
    m_setParams.reserve(13);
    m_setParams.append(&m_parameter0);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setParams.append(&m_parameter4);
    m_setParams.append(&m_parameter5);
    m_setParams.append(&m_parameter6);
    m_setParams.append(&m_parameter7);
    m_setParams.append(&m_parameter8);
    m_setParams.append(&m_parameter9);
    m_setParams.append(&m_parameter10);
    m_setParams.append(&m_parameter11);
    m_setParams.append(&m_parameter12);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(9, 0);
    m_setMask.resize(14, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CCarCDEFRecord451::CCarCDEFRecord451()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(0)
    , m_parameter1(0)
    , m_parameter2(0)
    , m_parameter3(0)
    , m_parameter4(0)
    , m_parameter5(0)
    , m_parameter6(0)
    , m_parameter7(0)
    , m_parameter8(0)
    , m_parameter9(0)
    , m_parameter10(0)
    , m_parameter11(0)
    , m_parameter12(0, carCDEFRange9)
    , m_parameter13(0, carCDEFRange10)
    , m_parameter14(0, carCDEFRange11)
    , m_parameter15(0, carCDEFRange12)
    , m_parameter16(0, carCDEFRange13)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x451;
    m_flags = 0x9003;
    m_statusParams.reserve(17);
    m_statusParams.append(&m_parameter0);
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
    m_statusParams.append(&m_parameter16);
    m_setParams.reserve(2);
    m_setParams.append(&m_parameter0);
    m_setParams.append(&m_parameter7);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(17, 0);
    m_setMask.resize(3, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CCarCDEFRecord510::CCarCDEFRecord510()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(0)
    , m_parameter1(0)
    , m_parameter2(0)
    , m_parameter3(0)
    , m_parameter4(0)
    , m_parameter5(0)
    , m_parameter6(0)
    , m_parameter7(0)
    , m_parameter8(0)
    , m_parameter9(0)
    , m_parameter10(0, carCDEFRange14)
    , m_parameter11(0)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x510;
    m_flags = 0x9003;
    m_statusParams.reserve(12);
    m_statusParams.append(&m_parameter0);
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
    m_setParams.reserve(11);
    m_setParams.append(&m_parameter0);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setParams.append(&m_parameter4);
    m_setParams.append(&m_parameter5);
    m_setParams.append(&m_parameter6);
    m_setParams.append(&m_parameter7);
    m_setParams.append(&m_parameter8);
    m_setParams.append(&m_parameter9);
    m_setParams.append(&m_parameter10);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(12, 0);
    m_setMask.resize(12, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}
