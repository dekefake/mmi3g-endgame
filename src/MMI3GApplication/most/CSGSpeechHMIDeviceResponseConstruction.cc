/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGSpeechHMIDeviceResponseC1Ev=0x089c9ff0 _ZN9CHBStringD1Ev=0x08077774 _ZN26CSGSpeechHMIDeviceResponseD1Ev=0x089ca02c */
#include "CHBString.h"

class CSGSpeechHMIDeviceResponse {
public:
    CSGSpeechHMIDeviceResponse();
    ~CSGSpeechHMIDeviceResponse();

private:
    int m_0;
    CHBString m_4;
};

CSGSpeechHMIDeviceResponse::CSGSpeechHMIDeviceResponse()
{
}

CSGSpeechHMIDeviceResponse::~CSGSpeechHMIDeviceResponse()
{
}
