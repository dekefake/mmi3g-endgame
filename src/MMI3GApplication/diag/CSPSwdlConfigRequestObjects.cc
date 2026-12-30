/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListC1Ev=0x080642b0 _ZN4BObjC1Ev=0x085898a0 _ZN20CSPSwdlConfigRequestC1Ev=0x0860960c */
#include "CHBString.h"
#include "CHBStringList.h"

class BObj {
public:
    BObj();

    int m_0;
};

class CSPSwdlConfigRequest {
public:
    CSPSwdlConfigRequest();

private:
    CHBString m_0;
    int m_4[3];
    CHBStringList m_16;
    BObj m_32;
};

CSPSwdlConfigRequest::CSPSwdlConfigRequest()
{
}
