/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSGPersistencyResponseC1ER14CHBInputStream=0x0852a0d4 */
#include "CHBString.h"

class CHBInputStream;

class CSGPersistencyResponse {
public:
    CSGPersistencyResponse(CHBInputStream &stream);

private:
    int m_0;
    CHBString m_4;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyResponse &value) __asm__("FUN_0852a088");

CSGPersistencyResponse::CSGPersistencyResponse(CHBInputStream &stream)
{
    stream >> *this;
}
