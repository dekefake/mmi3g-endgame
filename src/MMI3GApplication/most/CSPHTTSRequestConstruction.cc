/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN14CSPHTTSRequestD1Ev=0x0873900c */
#include "CHBString.h"

class CSPHTTSRequest {
public:
    ~CSPHTTSRequest();

private:
    int m_0[4];
    CHBString m_16;
    int m_20;
    CHBString m_24;
    CHBString m_28;
};

CSPHTTSRequest::~CSPHTTSRequest()
{
}
