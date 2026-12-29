/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSGTimeRequestDataC1Ev=0x08555970 _ZN14CSGTimeRequestC1Ev=0x08555538 */
#include "CHBString.h"

class CSGTimeRequestData {
public:
    CSGTimeRequestData();

    int m_0;
};

class CSGTimeRequest {
public:
    CSGTimeRequest();

private:
    int m_0[3];
    CHBString m_12;
    int m_16[15];
    CSGTimeRequestData m_76;
};

CSGTimeRequest::CSGTimeRequest()
{
}
