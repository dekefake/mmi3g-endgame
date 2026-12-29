/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMmeZoneNotifyEvent;
class CMmeApiW;

class CGMmeBrowseRequests {
public:
    void checkError(int err) __asm__("FUN_083ff8e8");

    int m_0[2];
};

class CGMmePlaybackImpl : public CGMmeBrowseRequests {
public:
    void doSetAutoPause(int pause) __asm__("FUN_083f79d8");
    void updateAutoPlayInfo() __asm__("FUN_083fa27c");
    void onEvent20(const CGMmeZoneNotifyEvent &ev) __asm__("FUN_083fa608");

private:
    CMmeApiW *m_8;
};

class CMmeApiW {
public:
    int setAutoPause(int enable) __asm__("FUN_08f9a308");
};

void CGMmePlaybackImpl::doSetAutoPause(int pause)
{
    checkError(m_8->setAutoPause(pause));
}

void CGMmePlaybackImpl::onEvent20(const CGMmeZoneNotifyEvent &ev)
{
    updateAutoPlayInfo();
}
