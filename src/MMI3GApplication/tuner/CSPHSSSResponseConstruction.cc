/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN15CSPHSSSResponseD1Ev=0x091b0c50 */
#include "CHBString.h"
#include "CHBStringList.h"

class CSPHSSSResponse {
public:
    ~CSPHSSSResponse();

private:
    int m_0;
    CHBStringList m_4;
    CHBString m_20;
};

CSPHSSSResponse::~CSPHSSSResponse()
{
}
