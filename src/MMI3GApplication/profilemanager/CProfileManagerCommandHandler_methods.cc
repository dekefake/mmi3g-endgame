/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SProfileCallback {
    int m_fn;
    int m_adj;
};

extern const SProfileCallback cbUpdateEntryCount __asm__("d_0968da64");
extern const SProfileCallback cbRequestProfilesA __asm__("d_0968dad4");
extern const SProfileCallback cbRequestProfilesB __asm__("d_0968dadc");

class CProfileManagerPresCtrl {
public:
    void updateEntryCount(SProfileCallback next) __asm__("FUN_0889627c");
    void selectHomeProfile(int handle) __asm__("FUN_08893e5c");
    void requestAllProfiles(SProfileCallback next) __asm__("FUN_088927ec");
    void updateProfileStorages(int handle) __asm__("FUN_08893374");

    char m_pad0[1148];
    int m_currentHandle;
    char m_pad1[60];
    SProfileCallback m_savedCallback;
};

class CProfileManagerCommandHandler {
public:
    void onUpdateEntryCount() __asm__("FUN_0889a4a4");
    void onSelectHomeProfile(int handle) __asm__("FUN_0889a508");
    void onRequestSavedProfiles(int handle) __asm__("FUN_0889a77c");
    void onRequestProfilesA(int handle) __asm__("FUN_0889a7a8");
    void onRequestProfilesB(int handle) __asm__("FUN_0889a7d4");
    void onUpdateProfileStorages(int handle) __asm__("FUN_0889a800");
private:
    char m_pad[68];
    CProfileManagerPresCtrl *m_ctrl;
};

void CProfileManagerCommandHandler::onUpdateEntryCount()
{
    m_ctrl->updateEntryCount(cbUpdateEntryCount);
}

void CProfileManagerCommandHandler::onSelectHomeProfile(int handle)
{
    m_ctrl->m_currentHandle = handle;
    m_ctrl->selectHomeProfile(handle);
}

void CProfileManagerCommandHandler::onRequestSavedProfiles(int handle)
{
    m_ctrl->m_currentHandle = handle;
    m_ctrl->requestAllProfiles(m_ctrl->m_savedCallback);
}

void CProfileManagerCommandHandler::onRequestProfilesA(int handle)
{
    m_ctrl->m_currentHandle = handle;
    m_ctrl->requestAllProfiles(cbRequestProfilesA);
}

void CProfileManagerCommandHandler::onRequestProfilesB(int handle)
{
    m_ctrl->m_currentHandle = handle;
    m_ctrl->requestAllProfiles(cbRequestProfilesB);
}

void CProfileManagerCommandHandler::onUpdateProfileStorages(int handle)
{
    m_ctrl->m_currentHandle = handle;
    m_ctrl->updateProfileStorages(handle);
}

