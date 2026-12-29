/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSGMmeBrowseRequestC1Ev=0x0845f7a4 _ZN9CHBStringD1Ev=0x08077774 _ZN19CSGMmeBrowseRequestD1Ev=0x0845f7bc */
#include "CHBString.h"

class CSGMmeBrowseRequest {
public:
    CSGMmeBrowseRequest();
    ~CSGMmeBrowseRequest();

private:
    int m_0[4];
    CHBString m_16;
};

CSGMmeBrowseRequest::CSGMmeBrowseRequest()
{
}

CSGMmeBrowseRequest::~CSGMmeBrowseRequest()
{
}
