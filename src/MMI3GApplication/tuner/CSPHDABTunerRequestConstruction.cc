/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHDABTunerRequestC1Ev=0x0916c734 _ZN9CHBStringD1Ev=0x08077774 _ZN19CSPHDABTunerRequestD1Ev=0x0916c74c */
#include "CHBString.h"

class CSPHDABTunerRequest {
public:
    CSPHDABTunerRequest();
    ~CSPHDABTunerRequest();

private:
    int m_0[7];
    CHBString m_28;
};

CSPHDABTunerRequest::CSPHDABTunerRequest()
{
}

CSPHDABTunerRequest::~CSPHDABTunerRequest()
{
}
