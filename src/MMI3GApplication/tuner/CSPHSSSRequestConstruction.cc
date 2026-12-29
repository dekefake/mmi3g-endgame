/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN14CSPHSSSRequestD1Ev=0x091b10b0 */
#include "CHBString.h"

class CSPHSSSRequest {
public:
    ~CSPHSSSRequest();

private:
    CHBString m_0;
    CHBString m_4;
};

CSPHSSSRequest::~CSPHSSSRequest()
{
}
