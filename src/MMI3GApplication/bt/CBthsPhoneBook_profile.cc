/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CBthsHmiCtrlClass.h"

extern const CHBTraceInfo traceSetProfile __asm__("d_09cfd4c0");
extern const char msgSetProfile[] __asm__("s_096643e4");
extern const char msgCurrentlyActive[] __asm__("s_09664424");
extern const char msgProfile[] __asm__("s_0966446c");
extern const char msgNoPin[] __asm__("s_096644a8");
extern const char msgWrongPin[] __asm__("s_096644d8");
extern const char msgNotTrusted[] __asm__("s_09664504");
extern const char msgActiveInvalid[] __asm__("s_0966454c");
extern const char msgProfilesInvalid[] __asm__("s_09664584");

int CBthsPhoneBook::setProfile(int profile, const CHBString &pin)
{
    CHBTrace trace(&traceSetProfile);
    if (trace.isEnabled(64))
        trace.debug(msgSetProfile, m_ctrl->bthsId(), profile, pin.c_str());
    const CProfileData &data = m_profiles.data();
    const CAddressbookProfileList &profiles = data.m_profiles;
    if (data.m_profilesState == 2) {
        int activeState = data.m_activeState;
        const int &active = data.m_active;
        if (activeState == 2) {
            if (active == profile) {
                if (m_ctrl->m_access.api())
                    m_ctrl->m_access.api()->respAddressBookSetProfile(1, m_ctrl->m_request.m_userData);
                m_ctrl->endRequest();
            } else {
                for (int i = 0; i < profiles.count(); i++) {
                    if (profiles[i].m_id == profile) {
                        if (trace.isEnabled(64))
                            trace.debug(msgCurrentlyActive, m_ctrl->bthsId(), active);
                        for (int j = 0; j < profiles[i].m_trusted.count(); j++) {
                            if (trace.isEnabled(64)) {
                                const int &trusted = profiles[i].m_trusted[j];
                                trace.debug(msgProfile, m_ctrl->bthsId(), trusted);
                            }
                        }
                        if (profiles[i].m_trusted.indexOf(active) >= 0) {
                            m_profiles.activateProfile(profile);
                        } else if (profiles[i].m_pin.length() == 0) {
                            if (trace.isEnabled(64))
                                trace.debug(msgNoPin, m_ctrl->bthsId());
                            m_profiles.activateProfile(profile);
                        } else if (pin.length()) {
                            if (profiles[i].m_pin == pin) {
                                m_profiles.activateProfile(profile);
                            } else {
                                if (trace.isEnabled(64))
                                    trace.debug(msgWrongPin, m_ctrl->bthsId());
                                if (m_ctrl->m_access.api())
                                    m_ctrl->m_access.api()->eventAddressBookAccess(5);
                                if (m_ctrl->m_access.api())
                                    m_ctrl->m_access.api()->respAddressBookSetProfile(8, m_ctrl->m_request.m_userData);
                                m_ctrl->endRequest();
                            }
                        } else {
                            if (trace.isEnabled(64))
                                trace.debug(msgNotTrusted, m_ctrl->bthsId());
                            if (m_ctrl->m_access.api())
                                m_ctrl->m_access.api()->respAddressBookSetProfile(4, m_ctrl->m_request.m_userData);
                            m_ctrl->endRequest();
                        }
                    }
                }
            }
        } else {
            if (trace.isEnabled(64))
                trace.debug(msgActiveInvalid, m_ctrl->bthsId());
            if (m_ctrl->m_access.api())
                m_ctrl->m_access.api()->respAddressBookSetProfile(14, m_ctrl->m_request.m_userData);
            m_ctrl->endRequest();
        }
    } else {
        if (trace.isEnabled(64))
            trace.debug(msgProfilesInvalid, m_ctrl->bthsId());
        if (m_ctrl->m_access.api())
            m_ctrl->m_access.api()->respAddressBookSetProfile(14, m_ctrl->m_request.m_userData);
        m_ctrl->endRequest();
    }
    return 1;
}
