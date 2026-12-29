/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CMapIZRequestDataD1Ev=0x08d2f840 _ZN9CHBStringD1Ev=0x08077774 _ZN14CGMapIZRequestD1Ev=0x08d27d30 */
#include "CHBString.h"

class CMapIZRequestData {
public:
    ~CMapIZRequestData();

    int m_0;
};

class CGMapIZRequest {
public:
    ~CGMapIZRequest();

private:
    int m_0[11];
    CHBString m_44;
    int m_48;
    CMapIZRequestData m_52;
};

CGMapIZRequest::~CGMapIZRequest()
{
}
