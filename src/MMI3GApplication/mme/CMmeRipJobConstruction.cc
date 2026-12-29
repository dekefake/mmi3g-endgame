/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CMmeRipJobC1Ev=0x0845d0d4 _ZN20CSGMmeRipPayloadDataD1Ev=0x0845d104 _ZN9CHBStringD1Ev=0x08077774 _ZN16CSGMmeRipPayloadD1Ev=0x0845d210 */
#include "CHBString.h"

class CMmeRipJob {
public:
    CMmeRipJob();

    int m_0[4];
    CHBString m_16;
};

class CSGMmeRipPayloadData {
public:
    ~CSGMmeRipPayloadData();

    int m_0;
};

class CSGMmeRipPayload {
public:
    ~CSGMmeRipPayload();

    int m_0[17];
    CHBString m_68;
    int m_72[5];
    CSGMmeRipPayloadData m_92;
};

CMmeRipJob::CMmeRipJob()
{
}

CSGMmeRipPayload::~CSGMmeRipPayload()
{
}
