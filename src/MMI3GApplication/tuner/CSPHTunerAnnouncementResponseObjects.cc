/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPHTunerAnnouncementResponseC1ER14CHBInputStream=0x091be504 */
#include "CHBString.h"

class CHBInputStream;

class CSPHTunerAnnouncementResponse {
public:
    CSPHTunerAnnouncementResponse(CHBInputStream &stream);

private:
    int m_0[2];
    CHBString m_8;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTunerAnnouncementResponse &value) __asm__("FUN_091be4b8");

CSPHTunerAnnouncementResponse::CSPHTunerAnnouncementResponse(CHBInputStream &stream)
{
    stream >> *this;
}
