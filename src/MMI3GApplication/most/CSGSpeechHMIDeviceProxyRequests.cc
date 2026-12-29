/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGSpeechHMIDeviceProxy10newRequestEi=0x089c97d4 _ZN23CSGSpeechHMIDeviceProxy8request0ERK9CHBString=0x089c9824 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSGSpeechHMIDeviceParams0 {
    CHBString m_0;

    void set0(const CHBString &value) { m_0 = value; }
};

struct SSGSpeechHMIDeviceRequest0 : public CHBRequestMessage {
    SSGSpeechHMIDeviceParams0 m_data;
};

class CSGSpeechHMIDeviceProxy : public CHBRequestProxy {
public:
    void request0(const CHBString &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGSpeechHMIDeviceProxy::request0(const CHBString &value)
{
    SSGSpeechHMIDeviceRequest0 *request = static_cast<SSGSpeechHMIDeviceRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
