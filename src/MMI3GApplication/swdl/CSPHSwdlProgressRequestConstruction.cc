/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN23CSPHSwdlProgressRequestD1Ev=0x08727dc0 */
#include "CHBString.h"

class CSPHSwdlProgressRequest {
public:
    ~CSPHSwdlProgressRequest();

private:
    CHBString m_0;
    int m_4;
    CHBString m_8;
};

CSPHSwdlProgressRequest::~CSPHSwdlProgressRequest()
{
}
