/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZTV18CMmePlayerArray107=0x099e158c _ZN12CHBParaUInt8D1Ev=0x0809cfb4 _ZN15CHBRecordColumnD2Ev=0x0805f374 _ZN19CHBLogFuncPropArrayD2Ev=0x08c628dc _ZN18CMmePlayerArray107D1Ev=0x09207060 _ZTV18CMmePlayerArray117=0x099e151c _ZN18CMmePlayerArray117D1Ev=0x092071e8 */
#include "CMmePlayerArrayFunctions.h"
#include "CHBMOSTConfigManager.h"

CMmePlayerArray107::~CMmePlayerArray107()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

CMmePlayerArray117::~CMmePlayerArray117()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}
