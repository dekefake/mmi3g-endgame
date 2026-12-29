/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN14CSPHSMSRequestD1Ev=0x091a9a50 */
#include "CHBString.h"

class CSPHSMSRequest {
public:
    ~CSPHSMSRequest();

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12[3];
    CHBString m_24;
};

CSPHSMSRequest::~CSPHSMSRequest()
{
}
