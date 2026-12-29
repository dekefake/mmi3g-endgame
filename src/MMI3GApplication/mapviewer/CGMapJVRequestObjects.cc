/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CMapIZRequestDataD1Ev=0x08d2f840 _ZN9CHBStringD1Ev=0x08077774 _ZN14CGMapJVRequestD1Ev=0x08d256d8 */
#include "CHBString.h"

class CMapIZRequestData {
public:
    ~CMapIZRequestData();

    int m_0;
};

class CGMapJVRequest {
public:
    ~CGMapJVRequest();

private:
    int m_0[7];
    CHBString m_28;
    int m_32[6];
    CHBString m_56;
    int m_60[6];
    CMapIZRequestData m_84;
};

CGMapJVRequest::~CGMapJVRequest()
{
}
