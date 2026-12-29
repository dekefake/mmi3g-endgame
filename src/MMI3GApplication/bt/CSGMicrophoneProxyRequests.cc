/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSGMicrophoneProxy10newRequestEi=0x08fb5f50 _ZN18CSGMicrophoneProxy8request2ERKi=0x08fb5fa0 _ZN18CSGMicrophoneProxy8request0ERKi=0x08fb5fd4 */
#include "CHBRequestProxy.h"

struct SSGMicrophoneParams2 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGMicrophoneRequest2 : public CHBRequestMessage {
    SSGMicrophoneParams2 m_data;
};

struct SSGMicrophoneParams0 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSGMicrophoneRequest0 : public CHBRequestMessage {
    SSGMicrophoneParams0 m_data;
};

class CSGMicrophoneProxy : public CHBRequestProxy {
public:
    void request2(const int &value);
    void request0(const int &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGMicrophoneProxy::request2(const int &value)
{
    SSGMicrophoneRequest2 *request = static_cast<SSGMicrophoneRequest2 *>(newRequest(2));
    request->m_data.set0(value);
    post(request);
}

void CSGMicrophoneProxy::request0(const int &value)
{
    SSGMicrophoneRequest0 *request = static_cast<SSGMicrophoneRequest0 *>(newRequest(0));
    request->m_data.set4(value);
    post(request);
}
