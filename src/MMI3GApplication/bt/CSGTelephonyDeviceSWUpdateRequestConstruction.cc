/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBByteListD1Ev=0x0808588c _ZN33CSGTelephonyDeviceSWUpdateRequestD1Ev=0x084dbcd4 */

#include "CHBByteList.h"

class CSGTelephonyDeviceSWUpdateRequest {
public:
    ~CSGTelephonyDeviceSWUpdateRequest();

private:
    int m_0;
    CHBByteList m_4;
};

CSGTelephonyDeviceSWUpdateRequest::~CSGTelephonyDeviceSWUpdateRequest()
{
}
