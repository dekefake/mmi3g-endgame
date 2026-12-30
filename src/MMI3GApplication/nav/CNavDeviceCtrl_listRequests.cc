/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CNavDeviceProxy4sendERK11CMostHandlePK13SNavZoomStart=0x081dbcac _ZN15CNavDeviceProxy4sendERK11CMostHandlePK15SNavReleaseList=0x081d830c _ZN20CNavZoomStartMessage3getEv=0x08e09894 _ZN22CNavReleaseListMessage3getEv=0x08e14af4 _ZN27CNavDeviceLocationInputCtrl22requestSDS_ReleaseListERK11CMostHandle=0x081c1760 _ZN30CNavDeviceIntersectionZoomCtrl16requestZoomStartERK11CMostHandle=0x081c3148 */
class CMostHandle;
struct SNavReleaseList;
struct SNavZoomStart;

class CHBParaString {
public:
    const SNavReleaseList *getValue() const __asm__("FUN_08c57118");

    char m_0;
};

class CNavReleaseListMessage {
public:
    const SNavReleaseList *get();

private:
    int m_pad[89];
    CHBParaString m_target;
};

const SNavReleaseList *CNavReleaseListMessage::get()
{
    return m_target.getValue();
}

class CNavZoomStartMessage {
public:
    const SNavZoomStart *get();
};

struct SNavMessages {
    int m_0[11234];
    CNavZoomStartMessage m_zoomStart;
    int m_44940[6032];
    CNavReleaseListMessage m_releaseList;
};

class CNavDeviceProxy {
public:
    int send(const CMostHandle &handle, const SNavReleaseList *list);
    int send(const CMostHandle &handle, const SNavZoomStart *zoom);
};

class CNavDeviceLocationInputCtrl {
public:
    int requestSDS_ReleaseList(const CMostHandle &handle);

private:
    int m_0[41];
    SNavMessages *m_messages;
    CNavDeviceProxy *m_proxy;
};

class CNavDeviceIntersectionZoomCtrl {
public:
    int requestZoomStart(const CMostHandle &handle);

private:
    int m_0[41];
    SNavMessages *m_messages;
    CNavDeviceProxy *m_proxy;
};

int CNavDeviceLocationInputCtrl::requestSDS_ReleaseList(const CMostHandle &handle)
{
    SNavMessages &messages = *m_messages;
    return m_proxy->send(handle, messages.m_releaseList.get());
}

int CNavDeviceIntersectionZoomCtrl::requestZoomStart(const CMostHandle &handle)
{
    SNavMessages &messages = *m_messages;
    return m_proxy->send(handle, messages.m_zoomStart.get());
}
