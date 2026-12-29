/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CMapJVRequestDataC1Ev=0x08d2f8a4 _ZN14CGMapJVRequestC1Ev=0x08d256b4 */
#include "CHBString.h"

class CMapJVRequestData {
public:
    CMapJVRequestData();

    int m_0;
};

class CGMapJVRequest {
public:
    CGMapJVRequest();

private:
    int m_0[7];
    CHBString m_28;
    int m_32[6];
    CHBString m_56;
    int m_60[6];
    CMapJVRequestData m_84;
};

CGMapJVRequest::CGMapJVRequest()
{
}
