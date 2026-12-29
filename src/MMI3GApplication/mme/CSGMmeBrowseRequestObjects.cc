/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSGMmeBrowseRequestC1ER14CHBInputStream=0x0845f814 */
#include "CHBString.h"

class CHBInputStream;

class CSGMmeBrowseRequest {
public:
    CSGMmeBrowseRequest(CHBInputStream &stream);

private:
    int m_0[4];
    CHBString m_16;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeBrowseRequest &value) __asm__("FUN_0845f7d4");

CSGMmeBrowseRequest::CSGMmeBrowseRequest(CHBInputStream &stream)
{
    stream >> *this;
}
