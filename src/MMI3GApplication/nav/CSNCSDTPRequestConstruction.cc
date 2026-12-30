/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBByteListD1Ev=0x0808588c _ZN15CSNCSDTPRequestD1Ev=0x08e4cbac */

#include "CHBByteList.h"

class CSNCSDTPRequest {
public:
    ~CSNCSDTPRequest();

private:
    int m_0[2];
    CHBByteList m_8;
    CHBByteList m_24;
};

CSNCSDTPRequest::~CSNCSDTPRequest()
{
}
