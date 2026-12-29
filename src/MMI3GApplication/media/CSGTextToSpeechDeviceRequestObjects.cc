/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSGTextToSpeechDeviceRequestC1ER14CHBInputStream=0x0848efcc */
#include "CHBString.h"

class CHBInputStream;

class CSGTextToSpeechDeviceRequest {
public:
    CSGTextToSpeechDeviceRequest(CHBInputStream &stream);

private:
    CHBString m_0;
    CHBString m_4;
    int m_8;
    CHBString m_12;
    CHBString m_16;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGTextToSpeechDeviceRequest &value) __asm__("FUN_0848ef60");

CSGTextToSpeechDeviceRequest::CSGTextToSpeechDeviceRequest(CHBInputStream &stream)
{
    stream >> *this;
}
