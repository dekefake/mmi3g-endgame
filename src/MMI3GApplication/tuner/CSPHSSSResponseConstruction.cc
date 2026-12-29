/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN15CSPHSSSResponseD1Ev=0x091b0c50 */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CSPHSSSResponse {
public:
    ~CSPHSSSResponse();

private:
    int m_0;
    CHBSqlStringList m_4;
    int m_8[3];
    CHBString m_20;
};

CSPHSSSResponse::~CSPHSSSResponse()
{
}
