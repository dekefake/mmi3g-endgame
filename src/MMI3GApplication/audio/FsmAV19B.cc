/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CMixer.h"

class CMixerCtrl {
public:
    void f08364258() __asm__("FUN_08364258");
    void f0836446c(const int &value) __asm__("FUN_0836446c");

private:
    char m_0[0x27c];
    CMixer *m_mixer;
};

void CMixerCtrl::f08364258()
{
    CMixerRequest request;
    request.m_kind = 4;
    m_mixer->m_requests.post(request, m_mixer->m_attributes.current(4), m_mixer->findTarget(request));
}

void CMixerCtrl::f0836446c(const int &value)
{
    CMixerRequest request;
    request.m_kind = 3;
    request.m_value = value;
    m_mixer->m_requests.post(request, m_mixer->m_attributes.current(3), m_mixer->findTarget(request));
}
