/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CTelNetworkC1Ev=0x0846b924 */
#include "CHBString.h"

class CTelNetwork {
public:
    CTelNetwork();

private:
    CHBString m_0;
    int m_4;
};

CTelNetwork::CTelNetwork()
{
    m_4 = 255;
}
