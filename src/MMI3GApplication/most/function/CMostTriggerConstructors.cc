/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CHBLogFuncMethodTriggerC2EP16CHBLogFuncConfig=0x08c66158 _ZTV22CNavigationProperty275=0x09405864 _ZN22CNavigationProperty275C1Ev=0x081939ac _ZTV22CNavigationProperty742=0x094087b8 _ZN22CNavigationProperty742C1Ev=0x081a5768 _ZTV21CMostTunerProperty453=0x09541bdc _ZN21CMostTunerProperty453C1Ev=0x084e228c _ZTV21CMostTunerProperty454=0x09541c70 _ZN21CMostTunerProperty454C1Ev=0x084e2408 _ZTV21CMostTunerPropertyc36=0x09542480 _ZN21CMostTunerPropertyc36C1Ev=0x084e47d4 _ZTV16CMostProperty260=0x095460e8 _ZN16CMostProperty260C1Ev=0x084ffdb0 _ZTV16CMostProperty261=0x0954617c _ZN16CMostProperty261C1Ev=0x084fff2c _ZTV16CMostProperty401=0x0954643c _ZN16CMostProperty401C1Ev=0x08500dbc _ZTV16CMostProperty551=0x09547718 _ZN16CMostProperty551C1Ev=0x08505d00 _ZTV16CMostProperty552=0x095477ac _ZN16CMostProperty552C1Ev=0x08505e7c _ZTV16CMostProperty553=0x09547840 _ZN16CMostProperty553C1Ev=0x08505ff8 _ZTV16CMostProperty554=0x095478d4 _ZN16CMostProperty554C1Ev=0x08506174 _ZTV16CMostProperty555=0x09547968 _ZN16CMostProperty555C1Ev=0x085062f0 _ZTV16CMostProperty556=0x095479fc _ZN16CMostProperty556C1Ev=0x0850646c _ZTV16CMostProperty557=0x09547a90 _ZN16CMostProperty557C1Ev=0x085065e8 _ZTV16CMostProperty55a=0x09547c28 _ZN16CMostProperty55aC1Ev=0x085069f0 */
#include "CMostFunctions.h"
#include "CNavigationFunctions.h"
#include "CMostTunerFunctions.h"

CNavigationProperty275::CNavigationProperty275()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x275;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CNavigationProperty742::CNavigationProperty742()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x742;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_START | SUPPORTS_STARTRESULT | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CMostTunerProperty453::CMostTunerProperty453()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x453;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_START | SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CMostTunerProperty454::CMostTunerProperty454()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x454;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_START | SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CMostTunerPropertyc36::CMostTunerPropertyc36()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0xc36;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_START | SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CMostProperty260::CMostProperty260()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x260;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_START | SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CMostProperty261::CMostProperty261()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x261;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_START | SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CMostProperty401::CMostProperty401()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x401;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_START | SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CMostProperty551::CMostProperty551()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x551;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CMostProperty552::CMostProperty552()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x552;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CMostProperty553::CMostProperty553()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x553;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CMostProperty554::CMostProperty554()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x554;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CMostProperty555::CMostProperty555()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x555;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CMostProperty556::CMostProperty556()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x556;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CMostProperty557::CMostProperty557()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x557;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}

CMostProperty55a::CMostProperty55a()
    : CHBLogFuncMethodTrigger(CHBMOSTConfigManager::instance()->defaultConfig(0))
{
    m_16 = 1;
    m_20 = 0;
    m_functionId = 0x55a;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_startMask.resize(1, 0);
    m_resultMask.resize(1, 0);
}
