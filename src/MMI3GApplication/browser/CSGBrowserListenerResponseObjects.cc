/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGBrowserListenerResponseC1ER14CHBInputStream=0x08f65318 */
#include "CHBString.h"

class CHBInputStream;

class CSGBrowserListenerResponse {
public:
    CSGBrowserListenerResponse(CHBInputStream &stream);

private:
    int m_0[4];
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGBrowserListenerResponse &value) __asm__("FUN_08f65298");

CSGBrowserListenerResponse::CSGBrowserListenerResponse(CHBInputStream &stream)
{
    stream >> *this;
}
