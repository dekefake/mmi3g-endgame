/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGAudioManagementProxy10newRequestEi=0x0839089c _ZN23CSGAudioManagementProxy9request31EPKvRKi=0x083909a8 */
#include "CHBRequestProxy.h"

struct SSGAudioManagementParams31 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSGAudioManagementRequest31 : public CHBRequestMessage {
    SSGAudioManagementParams31 m_data;
};

class CSGAudioManagementProxy : public CHBRequestProxy {
public:
    int request31(const void *owner, const int &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGAudioManagementProxy::request31(const void *owner, const int &value)
{
    attach(0x80000005, ++m_sequence, owner);
    SSGAudioManagementRequest31 *request = static_cast<SSGAudioManagementRequest31 *>(newRequest(31));
    request->m_data.set4(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
