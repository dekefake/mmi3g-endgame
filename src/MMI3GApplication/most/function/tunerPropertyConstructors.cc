/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CDABTunerProperty210C1Ev=0x091f97a4 _ZN20CSDARSTmcPropertyeeeC1Ev=0x081fa8f4 _ZN21CMostTunerPropertyf1dC1Ev=0x084ebd30 _ZN34CHBLogFuncPropDynamicArrayOfRecordC2EP16CHBLogFuncConfig=0x08c5f4c4 _ZTV20CDABTunerProperty210=0x099dfa08 _ZTV20CSDARSTmcPropertyeee=0x09418bcc _ZTV21CMostTunerPropertyf1d=0x095439f8 */
#include "CDABTunerFunctions.h"
#include "CMostTunerFunctions.h"
#include "CSDARSTmcFunctions.h"

CMostTunerPropertyf1d::CMostTunerPropertyf1d()
    : CHBLogFuncPropDynamicArrayOfRecord(CHBMOSTConfigManager::instance()->defaultConfig())
{
    m_16 = 1;
    m_notifiable = 1;
    m_20 = 0;
    m_functionId = 0xf1d;
    m_recordWidth = 12;
    m_flags = SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CDABTunerProperty210::CDABTunerProperty210()
    : CHBLogFuncPropDynamicArrayOfRecord(CHBMOSTConfigManager::instance()->defaultConfig())
{
    m_16 = 1;
    m_notifiable = 1;
    m_20 = 0;
    m_functionId = 0x210;
    m_recordWidth = 6;
    m_flags = SUPPORTS_STATUS;
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CSDARSTmcPropertyeee::CSDARSTmcPropertyeee()
    : CHBLogFuncPropDynamicArrayOfRecord(CHBMOSTConfigManager::instance()->defaultConfig())
{
    m_16 = 1;
    m_notifiable = 1;
    m_20 = 0;
    m_functionId = 0xeee;
    m_recordWidth = 4;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}
