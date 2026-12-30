/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListC1Ev=0x080642b0 _ZN15CSPHSSSResponseC1Ev=0x091b0ce4 */
#include "CHBString.h"
#include "CHBStringList.h"

class CSPHSSSResponse {
public:
    CSPHSSSResponse();

private:
    int m_0;
    CHBStringList m_4;
    CHBString m_20;
};

CSPHSSSResponse::CSPHSSSResponse()
{
}
