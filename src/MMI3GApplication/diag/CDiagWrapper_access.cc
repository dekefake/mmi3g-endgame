/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CDiagWrapper.h"

int CDiagWrapper::unregisterClient(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client, int keep, int confirm)
{
    return m_impl->unregisterClient(scope, id, subIndex, parameters, client, keep, confirm);
}
