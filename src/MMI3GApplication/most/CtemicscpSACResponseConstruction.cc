/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN20CtemicscpSACResponseD1Ev=0x089eef34 */
#include "CHBString.h"

class CtemicscpSACResponse {
public:
    ~CtemicscpSACResponse();

private:
    CHBString m_0;
    int m_4[2];
    CHBString m_12;
};

CtemicscpSACResponse::~CtemicscpSACResponse()
{
}
