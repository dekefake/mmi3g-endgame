/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSGPersistencyClientResponseC1ER14CHBInputStream=0x085281c8 */
#include "CHBString.h"

class CHBInputStream;

class CSGPersistencyClientResponse {
public:
    CSGPersistencyClientResponse(CHBInputStream &stream);

private:
    CHBString m_0;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyClientResponse &value) __asm__("FUN_085281a8");

CSGPersistencyClientResponse::CSGPersistencyClientResponse(CHBInputStream &stream)
{
    stream >> *this;
}
