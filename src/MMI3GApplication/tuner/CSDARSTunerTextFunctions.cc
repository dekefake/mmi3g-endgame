/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN13CHBParaStringC1ERK9CHBStringjiPFS0_PKciEPFiS2_PcicEc=0x08c57028 _ZN9CHBStringD1Ev=0x08077774 _ZTV18CSDARSTunerText216=0x099e16ac _ZN18CSDARSTunerText216C1Ev=0x09208584 _ZN20CHBLogFuncPropSingleC2EP16CHBLogFuncConfig=0x08186f10 _ZTV18CSDARSTunerTextf20=0x099e1954 _ZN18CSDARSTunerTextf20C1Ev=0x09209154 */
#include "CSDARSTunerTextFunctions.h"
#include "CHBMOSTConfigManager.h"

CHBString decodeTunerText(const char *text, int size) __asm__("FUN_08c7ac40");

CSDARSTunerText216::CSDARSTunerText216()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(CHBString(), 12, 0, decodeTunerText, 0, '?')
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x216;
    m_flags = 0x1002;
    m_statusParams.append(&m_parameter0);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CSDARSTunerTextf20::CSDARSTunerTextf20()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(CHBString(), 12, 0, decodeTunerText, 0, '?')
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf20;
    m_flags = 0x1002;
    m_statusParams.append(&m_parameter0);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}
