/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGSpeechHMIDeviceRequestC1ER14CHBInputStream=0x089ca418 */
#include "CHBString.h"

class CHBInputStream;

class CSGSpeechHMIDeviceRequest {
public:
    CSGSpeechHMIDeviceRequest(CHBInputStream &stream);

private:
    CHBString m_0;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGSpeechHMIDeviceRequest &value) __asm__("FUN_089ca3f8");

CSGSpeechHMIDeviceRequest::CSGSpeechHMIDeviceRequest(CHBInputStream &stream)
{
    stream >> *this;
}
