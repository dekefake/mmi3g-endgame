/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN31CSPHInfotainmentRecorderRequestD1Ev=0x0917f484 */
#include "CHBString.h"

class CSPHInfotainmentRecorderRequest {
public:
    ~CSPHInfotainmentRecorderRequest();

private:
    CHBString m_0;
    int m_4[11];
    CHBString m_48;
};

CSPHInfotainmentRecorderRequest::~CSPHInfotainmentRecorderRequest()
{
}
