/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPlaybackDeviceList;

class CPMediaList {
public:
    void notify(unsigned property) __asm__("FUN_0918cf44");

    int m_0[56];
};

class MedialistStubValueC {
public:
    MedialistStubValueC &operator=(const CPlaybackDeviceList &other) __asm__("FUN_0918cf04");

    int m_0;
};

class CPMediaListModel : public CPMediaList {
public:
    void setPlaybackDevices(const CPlaybackDeviceList &devices) __asm__("FUN_0918d22c");

private:
    MedialistStubValueC m_224;
};

void CPMediaListModel::setPlaybackDevices(const CPlaybackDeviceList &devices)
{
    m_224 = devices;
    notify(-1073741820);
}
