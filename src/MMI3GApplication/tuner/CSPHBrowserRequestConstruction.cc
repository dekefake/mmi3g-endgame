/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN18CSPHBrowserRequestD1Ev=0x0913f5a0 */
#include "CHBString.h"

class CSPHBrowserRequest {
public:
    ~CSPHBrowserRequest();

private:
    int m_0;
    CHBString m_4;
    int m_8[3];
    CHBString m_20;
    CHBString m_24;
    int m_28;
    CHBString m_32;
};

CSPHBrowserRequest::~CSPHBrowserRequest()
{
}
