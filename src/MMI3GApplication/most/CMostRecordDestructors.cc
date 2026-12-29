/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZTV14CMostRecord605=0x09547fec _ZN14CMostLongFieldD1Ev=0x0809cfb4 _ZN16CMostFieldVectorD2Ev=0x0805f374 _ZN19CMostRecordPropertyD2Ev=0x08c628dc _ZN14CMostRecord605D1Ev=0x0850a2a4 */
#include "CMostRecordProperties.h"

CMostRecord605::~CMostRecord605()
{
    getMostDevice()->release(m_config);
}
