/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CSPHTTSSARequestD1Ev=0x09114984 */
#include "CHBString.h"

class CSPHTTSSARequest {
public:
    ~CSPHTTSSARequest();

private:
    int m_0[6];
    CHBString m_24;
    int m_28;
    CHBString m_32;
    CHBString m_36;
};

CSPHTTSSARequest::~CSPHTTSSARequest()
{
}
