/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN14CDTCPJobStatusD2Ev=0x0844f84c _ZN14CGDTCPResponseD1Ev=0x08451e80 */

#include "CHBMemoryStream.h"

class CDTCPJobStatus {
public:
    ~CDTCPJobStatus();

    int m_0[5];
};

class CGDTCPResponse : public CDTCPJobStatus {
public:
    ~CGDTCPResponse();

private:
    CHBMemoryStream m_20;
};

CGDTCPResponse::~CGDTCPResponse()
{
}
