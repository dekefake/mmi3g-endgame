/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CDSIShellEventDataC1Ev=0x087040c8 */
#include "CHBString.h"

class CDSIShellEventData {
public:
    CDSIShellEventData();

private:
    int m_0[2];
    CHBString m_8;
};

CDSIShellEventData::CDSIShellEventData()
{
}
