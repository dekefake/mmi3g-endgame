/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN7CTTSJobD1Ev=0x089a759c */
#include "CHBString.h"

class CTTSJob {
public:
    ~CTTSJob();

private:
    int m_0[6];
    CHBString m_24;
};

CTTSJob::~CTTSJob()
{
}
