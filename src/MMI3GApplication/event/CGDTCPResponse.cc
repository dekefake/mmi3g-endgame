/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN14CDTCPJobStatusC1Ev=0x0844f81c _ZN14CGDTCPResponseC1Ev=0x08451db8 */

#include "CHBMemoryStream.h"

struct CDTCPJobStatus {
    CDTCPJobStatus();
    int m_0;
};

struct CGDTCPResponse {
    CGDTCPResponse();
    CDTCPJobStatus m_0;
    int m_pad1[4];
    CHBMemoryStream m_20;
};

CGDTCPResponse::CGDTCPResponse()
{
}
