/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN17CBTPasskeyRequestD1Ev=0x0880762c */
#include "CHBString.h"

class CBTPasskeyRequest {
public:
    ~CBTPasskeyRequest();

private:
    CHBString m_0;
    CHBString m_4;
};

CBTPasskeyRequest::~CBTPasskeyRequest()
{
}
