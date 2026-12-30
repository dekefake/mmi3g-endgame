/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBByteListD1Ev=0x0808588c _ZN23CSPHNavDiagInfoResponseD1Ev=0x09069c18 */

#include "CHBByteList.h"

class CSPHNavDiagInfoResponse {
public:
    ~CSPHNavDiagInfoResponse();

private:
    int m_0[2];
    CHBByteList m_8;
};

CSPHNavDiagInfoResponse::~CSPHNavDiagInfoResponse()
{
}
