/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN15CHBNumberColumnC1Ev=0x08098974 _ZN12CHBParaUInt8C1EiRK13CHBUInt8Range=0x0809ca50 _ZTV18CMmePlayerArray107=0x099e158c _ZN18CMmePlayerArray107C1Ev=0x09207648 _ZN19CHBLogFuncPropArrayC2EP16CHBLogFuncConfig=0x08c628a0 _ZTV18CMmePlayerArray117=0x099e151c _ZN18CMmePlayerArray117C1Ev=0x09207888 */
#include "CMmePlayerArrayFunctions.h"
#include "CHBMOSTConfigManager.h"

CMmePlayerArray107::CMmePlayerArray107()
    : CHBLogFuncPropArray(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(0, uint8Range)
    , m_parameter1(0, uint8Range)
    , m_parameter2(0, uint8Range)
    , m_parameter3(0, uint8Range)
    , m_parameter4(0, uint8Range)
    , m_parameter5(0, uint8Range)
    , m_parameter6(0, uint8Range)
    , m_parameter7(0, uint8Range)
    , m_parameter8(0, uint8Range)
    , m_parameter9(0, uint8Range)
{
    m_16 = 1;
    m_notifiable = 1;
    m_20 = 0;
    m_functionId = 0x107;
    m_maxSize = 10;
    m_column.append(&m_parameter0);
    m_column.append(&m_parameter1);
    m_column.append(&m_parameter2);
    m_column.append(&m_parameter3);
    m_column.append(&m_parameter4);
    m_column.append(&m_parameter5);
    m_column.append(&m_parameter6);
    m_column.append(&m_parameter7);
    m_column.append(&m_parameter8);
    m_column.append(&m_parameter9);
    m_flags = 0x9002;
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
    m_setMask.resize(m_maxSize, 0);
    m_getMask.resize(m_maxSize, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CMmePlayerArray117::CMmePlayerArray117()
    : CHBLogFuncPropArray(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(0, uint8Range)
    , m_parameter1(0, uint8Range)
    , m_parameter2(0, uint8Range)
    , m_parameter3(0, uint8Range)
    , m_parameter4(0, uint8Range)
    , m_parameter5(0, uint8Range)
    , m_parameter6(0, uint8Range)
    , m_parameter7(0, uint8Range)
    , m_parameter8(0, uint8Range)
    , m_parameter9(0, uint8Range)
{
    m_16 = 1;
    m_notifiable = 1;
    m_20 = 0;
    m_functionId = 0x117;
    m_maxSize = 10;
    m_column.append(&m_parameter0);
    m_column.append(&m_parameter1);
    m_column.append(&m_parameter2);
    m_column.append(&m_parameter3);
    m_column.append(&m_parameter4);
    m_column.append(&m_parameter5);
    m_column.append(&m_parameter6);
    m_column.append(&m_parameter7);
    m_column.append(&m_parameter8);
    m_column.append(&m_parameter9);
    m_flags = 0x9002;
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
    m_setMask.resize(m_maxSize, 0);
    m_getMask.resize(m_maxSize, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}
