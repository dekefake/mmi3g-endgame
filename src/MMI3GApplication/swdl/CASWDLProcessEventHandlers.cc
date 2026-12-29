/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN20CASWDLEventProcessorC2Ev=0x086c76ac _ZN20CASWDLEventProcessorD2Ev=0x086c76c4 _ZN16CHBEventListenerD1Ev=0x080757a0 _ZN22CSwdlPreCondV0ListDataD1Ev=0x0868db8c _ZN22CSwdlPreCondV1ListDataD1Ev=0x0868f690 */
#pragma interface

class CSwdlPreCondV0ListData {
public:
    ~CSwdlPreCondV0ListData();

private:
    int m_data;
};

class CSwdlPreCondV1ListData {
public:
    ~CSwdlPreCondV1ListData();

private:
    int m_data;
};

class CSwdlPreCondV0DataWrapper {
public:
    void destroyBase() __asm__("FUN_0868dc10");

private:
    void *m_vtable;
    CSwdlPreCondV0ListData m_list;
};

class CSwdlPreCondV1DataWrapper {
public:
    void destroyBase() __asm__("FUN_0868f714");

private:
    void *m_vtable;
    CSwdlPreCondV1ListData m_list;
};

extern char vtablePreCondV0[] __asm__("d_095bdff8");
extern char vtablePreCondV1[] __asm__("d_095be0ec");

class CHBEventListener {
public:
    ~CHBEventListener();
};

class CASWDLEventProcessor {
public:
    void initBase() __asm__("FUN_086c76ac");
};

class CASWDLMmiEventClient {
public:
    void initBase() __asm__("FUN_0860cbe4");
    void registerClient() __asm__("FUN_0860a234");

    char m_0[16];
};

class CASWDLDownloadEventClient {
public:
    void initBase() __asm__("FUN_086a4260");
    void registerClient() __asm__("FUN_086a3f50");
    void destroyBase() __asm__("FUN_086a4190");

    char m_0[16];
};

class CASWDLDeviceEventClient {
public:
    void initBase() __asm__("FUN_08626ea4");
    void registerClient() __asm__("FUN_08623880");

    char m_0[16];
};

class CASWDLFileAccessEventClient {
public:
    void destroyBase() __asm__("FUN_086a9a98");
};

class CASWDLGpsEventClient {
public:
    void destroyBase() __asm__("FUN_086aa298");
};

extern char vtableMmiControlEvent[] __asm__("d_095c0fe8");
extern char vtableDownloadControlEvent[] __asm__("d_095c1034");
extern char vtableDeviceControlEvent[] __asm__("d_095c1070");
extern char vtableDownloadEventClient[] __asm__("d_095c105c");
extern char vtableFileAccessEventClient[] __asm__("d_095c1c94");
extern char vtableGpsEventClient[] __asm__("d_095c21b8");

class CASWDLProcessMmiControlEventObj {
public:
    void construct(int handler) __asm__("FUN_086a3f04");

    void *m_vtable;
    CASWDLMmiEventClient m_client;
    int m_handler;
};

class CASWDLProcessDownloadControlEventObj {
public:
    void construct(int handler) __asm__("FUN_086a4284");

    void *m_vtable;
    CASWDLDownloadEventClient m_client;
    int m_handler;
};

class CASWDLProcessDeviceControlEventObj {
public:
    void construct(int handler) __asm__("FUN_086a4454");

    void *m_vtable;
    CASWDLDeviceEventClient m_client;
    int m_handler;
};

void CSwdlPreCondV0DataWrapper::destroyBase()
{
    m_vtable = vtablePreCondV0;
    m_list.~CSwdlPreCondV0ListData();
}

void CSwdlPreCondV1DataWrapper::destroyBase()
{
    m_vtable = vtablePreCondV1;
    m_list.~CSwdlPreCondV1ListData();
}

void CASWDLDownloadEventClient::destroyBase()
{
    *(char **)this = vtableDownloadEventClient;
    ((CHBEventListener *)this)->CHBEventListener::~CHBEventListener();
}

void CASWDLFileAccessEventClient::destroyBase()
{
    *(char **)this = vtableFileAccessEventClient;
    ((CHBEventListener *)this)->CHBEventListener::~CHBEventListener();
}

void CASWDLGpsEventClient::destroyBase()
{
    *(char **)this = vtableGpsEventClient;
    ((CHBEventListener *)this)->CHBEventListener::~CHBEventListener();
}

void CASWDLProcessMmiControlEventObj::construct(int handler)
{
    ((CASWDLEventProcessor *)this)->initBase();
    m_client.initBase();
    m_handler = handler;
    m_vtable = vtableMmiControlEvent;
    *(char **)&m_client = vtableMmiControlEvent + 20;
    m_client.registerClient();
}

void CASWDLProcessDownloadControlEventObj::construct(int handler)
{
    ((CASWDLEventProcessor *)this)->initBase();
    m_client.initBase();
    m_handler = handler;
    m_vtable = vtableDownloadControlEvent;
    *(char **)&m_client = vtableDownloadControlEvent + 20;
    m_client.registerClient();
}

void CASWDLProcessDeviceControlEventObj::construct(int handler)
{
    ((CASWDLEventProcessor *)this)->initBase();
    m_client.initBase();
    m_handler = handler;
    m_vtable = vtableDeviceControlEvent;
    *(char **)&m_client = vtableDeviceControlEvent + 20;
    m_client.registerClient();
}
