/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGTextToSpeechDeviceResponseC1ER14CHBInputStream=0x0848ead4 */
#include "CHBString.h"

class CHBInputStream;

class CSGTextToSpeechDeviceResponse {
public:
    CSGTextToSpeechDeviceResponse(CHBInputStream &stream);

private:
    int m_0[5];
    CHBString m_20;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGTextToSpeechDeviceResponse &value) __asm__("FUN_0848ea2c");

CSGTextToSpeechDeviceResponse::CSGTextToSpeechDeviceResponse(CHBInputStream &stream)
{
    stream >> *this;
}
