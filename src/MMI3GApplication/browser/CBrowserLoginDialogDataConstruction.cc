/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN23CBrowserLoginDialogDataD1Ev=0x083a5230 */
#include "CHBString.h"

class CBrowserLoginDialogData {
public:
    ~CBrowserLoginDialogData();

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
};

CBrowserLoginDialogData::~CBrowserLoginDialogData()
{
}
