/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSGPersistencyResponseC1Ev=0x0852a018 _ZN9CHBStringD1Ev=0x08077774 _ZN22CSGPersistencyResponseD1Ev=0x0852a070 */
#include "CHBString.h"

class CSGPersistencyResponse {
public:
    CSGPersistencyResponse();
    ~CSGPersistencyResponse();

private:
    int m_0;
    CHBString m_4;
};

CSGPersistencyResponse::CSGPersistencyResponse()
{
}

CSGPersistencyResponse::~CSGPersistencyResponse()
{
}
