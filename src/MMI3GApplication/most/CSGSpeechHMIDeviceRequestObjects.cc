/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD2Ev=0x08077774 _ZN25CSGSpeechHMIDeviceRequestD1Ev=0x089ca3e0 */

#include "CHBString.h"

class CSGSpeechHMIDeviceRequest : public CHBString {
public:
    ~CSGSpeechHMIDeviceRequest();
};

CSGSpeechHMIDeviceRequest::~CSGSpeechHMIDeviceRequest()
{
}
