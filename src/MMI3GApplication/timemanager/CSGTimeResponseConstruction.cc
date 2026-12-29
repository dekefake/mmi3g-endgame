/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSGTimeResponseC1Ev=0x08555020 _ZN9CHBStringD1Ev=0x08077774 _ZN15CSGTimeResponseD1Ev=0x085550b4 */
#include "CHBString.h"

class CSGTimeResponse {
public:
    CSGTimeResponse();
    ~CSGTimeResponse();

private:
    int m_0[2];
    CHBString m_8;
};

CSGTimeResponse::CSGTimeResponse()
{
}

CSGTimeResponse::~CSGTimeResponse()
{
}
