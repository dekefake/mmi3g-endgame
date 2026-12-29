/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGAudioManagementRequestC1ER14CHBInputStream=0x083926ec */
#include "CHBString.h"

class CHBInputStream;

class CSGAudioManagementRequest {
public:
    CSGAudioManagementRequest(CHBInputStream &stream);

private:
    CHBString m_0;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGAudioManagementRequest &value) __asm__("FUN_08392640");

CSGAudioManagementRequest::CSGAudioManagementRequest(CHBInputStream &stream)
{
    stream >> *this;
}
