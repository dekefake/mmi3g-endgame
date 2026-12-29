/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CMixer.h"

class CMixerCtrl {
public:
    void f0836402c(const int &source) __asm__("FUN_0836402c");

private:
    char m_0[0x27c];
    CMixer *m_mixer;
};

void CMixerCtrl::f0836402c(const int &source)
{
    int selection = m_mixer->m_selected;
    const CMixerAttributes &attributes = m_mixer->m_attributes;
    if (attributes.m_validity.m_attributes[11] && attributes.m_validity.m_attributes[12] && !attributes.m_isBusy) {
        selection = m_mixer->findSelection((unsigned)source);
        if (selection != -1) {
            register CMixer *mixer __asm__("r0") = m_mixer;
            mixer->m_selection = selection;
        }
    }
    if (selection != -1 && m_mixer->isSelectable(selection, (unsigned)source)) {
        CMixerRequest request;
        request.m_kind = 0;
        request.m_value = source;
        m_mixer->m_requests.post(request, m_mixer->m_attributes.current(0), m_mixer->findTarget(request));
    }
}
