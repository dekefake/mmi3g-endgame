/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN29CSGDTCPParamsProviderResponseD1Ev=0x0852b5bc */

#include "CHBMemoryStream.h"

class CSGDTCPParamsProviderResponse {
public:
    ~CSGDTCPParamsProviderResponse();

private:
    int m_0;
    CHBMemoryStream m_4;
    CHBMemoryStream m_28;
    CHBMemoryStream m_52;
};

CSGDTCPParamsProviderResponse::~CSGDTCPParamsProviderResponse()
{
}
