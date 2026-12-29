/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGSpeechHMIDeviceResponseC1ER14CHBInputStream=0x089ca078 */
#include "CHBString.h"

class CHBInputStream;

class CSGSpeechHMIDeviceResponse {
public:
    CSGSpeechHMIDeviceResponse(CHBInputStream &stream);

private:
    int m_0;
    CHBString m_4;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGSpeechHMIDeviceResponse &value) __asm__("FUN_089ca044");

CSGSpeechHMIDeviceResponse::CSGSpeechHMIDeviceResponse(CHBInputStream &stream)
{
    stream >> *this;
}
