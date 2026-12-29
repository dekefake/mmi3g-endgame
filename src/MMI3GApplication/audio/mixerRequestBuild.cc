/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CMixer.h"

class CMixerCtrl {
public:
    void f083641e0(const int &value, const int &source) __asm__("FUN_083641e0");
    void f08364418(const int &value) __asm__("FUN_08364418");

private:
    char m_0[0x27c];
    CMixer *m_mixer;
};

void CMixerCtrl::f083641e0(const int &value, const int &source)
{
    CMixerRequest request;
    request.m_kind = 6;
    request.m_value = value;
    request.m_source = source;
    m_mixer->m_requests.post(request, m_mixer->m_attributes.current(6), m_mixer->findTarget(request));
}

void CMixerCtrl::f08364418(const int &value)
{
    CMixerRequest request;
    request.m_kind = 2;
    request.m_value = value;
    m_mixer->m_requests.post(request, m_mixer->m_attributes.current(2), m_mixer->findTarget(request));
}
