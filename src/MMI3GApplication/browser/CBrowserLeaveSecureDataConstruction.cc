/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN23CBrowserLeaveSecureDataD1Ev=0x083a5e04 */
#include "CHBString.h"

class CBrowserLeaveSecureData {
public:
    ~CBrowserLeaveSecureData();

private:
    int m_0;
    CHBString m_4;
};

CBrowserLeaveSecureData::~CBrowserLeaveSecureData()
{
}
