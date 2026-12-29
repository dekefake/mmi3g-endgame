/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN23CAudioSourceProperty116D1Ev=0x08fea040 _ZN23CAudioSourceProperty116D0Ev=0x08fea09c _ZTV23CAudioSourceProperty116=0x09972ca8 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN23CAudioSourceProperty1165resetEv=0x08fea100 */
#include "CAudioSourceFunctions.h"

CAudioSourceProperty116::~CAudioSourceProperty116()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAudioSourceProperty116::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}
