/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CResourcePrioMethodd847prepareEv=0x0853e7b0 */
#include "../most/CMostRequestFunction.h"

class CResourcePrioMethodd84 : public CMostMethodRequest {
public:
    int prepare();
};

int CResourcePrioMethodd84::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}
