/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN28CSGTextToSpeechDeviceRequestD1Ev=0x0848ef2c */
#include "CHBString.h"

class CSGTextToSpeechDeviceRequest {
public:
    ~CSGTextToSpeechDeviceRequest();

private:
    CHBString m_0;
    CHBString m_4;
    int m_8;
    CHBString m_12;
    CHBString m_16;
};

CSGTextToSpeechDeviceRequest::~CSGTextToSpeechDeviceRequest()
{
}
