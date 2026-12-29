/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN20CASWDLEventProcessorD1Ev=0x086c76c4 */
#pragma interface

class CHBEventDispatcher {
public:
    void unregisterListener(void *listener) __asm__("FUN_08076648");
};

extern CHBEventDispatcher gSwdlDownloadControlDispatcher __asm__("d_09ce5078");
extern CHBEventDispatcher gSwdlDeviceControlDispatcher __asm__("d_09cf58b0");
extern CHBEventDispatcher gSwdlGpsEventDispatcher __asm__("d_09ce57ac");

class CASWDLEventProcessor {
public:
    virtual ~CASWDLEventProcessor();
};

class CASWDLMmiEventClientDtor {
public:
    void unregisterClient() __asm__("FUN_0860a26c");
    void destroyBase() __asm__("FUN_0860cba0");

    char m_0[16];
};

class CASWDLDownloadEventClientDtor {
public:
    void unregisterClient() __asm__("FUN_086a3f6c");
    void destroyBase() __asm__("FUN_086a4190");

    char m_0[16];
};

class CASWDLDeviceEventClientDtor {
public:
    void unregisterClient() __asm__("FUN_086a431c");
    void destroyBase() __asm__("FUN_0862659c");

    char m_0[16];
};

class CASWDLGpsEventClientDtor {
public:
    void unregisterClient() __asm__("FUN_086aa234");
};

extern char vtableMmiControlEvent[] __asm__("d_095c0fe8");
extern char vtableDownloadControlEvent[] __asm__("d_095c1034");
extern char vtableDeviceControlEvent[] __asm__("d_095c1070");

class CASWDLProcessMmiControlEventDtor {
public:
    void destroyDeleting() __asm__("FUN_086a3e60");

    void *m_vtable;
    CASWDLMmiEventClientDtor m_client;
};

class CASWDLProcessDownloadControlEventDtor {
public:
    void destroyDeleting() __asm__("FUN_086a41bc");

    void *m_vtable;
    CASWDLDownloadEventClientDtor m_client;
};

class CASWDLProcessDeviceControlEventDtor {
public:
    void destroyDeleting() __asm__("FUN_086a43b0");

    void *m_vtable;
    CASWDLDeviceEventClientDtor m_client;
};

void CASWDLDownloadEventClientDtor::unregisterClient()
{
    gSwdlDownloadControlDispatcher.unregisterListener(this);
}

void CASWDLDeviceEventClientDtor::unregisterClient()
{
    gSwdlDeviceControlDispatcher.unregisterListener(this);
}

void CASWDLGpsEventClientDtor::unregisterClient()
{
    gSwdlGpsEventDispatcher.unregisterListener(this);
}

void CASWDLProcessMmiControlEventDtor::destroyDeleting()
{
    m_vtable = vtableMmiControlEvent;
    *(char **)&m_client = vtableMmiControlEvent + 20;
    m_client.unregisterClient();
    m_client.destroyBase();
    ((CASWDLEventProcessor *)this)->CASWDLEventProcessor::~CASWDLEventProcessor();
    operator delete(this);
}

void CASWDLProcessDownloadControlEventDtor::destroyDeleting()
{
    m_vtable = vtableDownloadControlEvent;
    *(char **)&m_client = vtableDownloadControlEvent + 20;
    m_client.unregisterClient();
    m_client.destroyBase();
    ((CASWDLEventProcessor *)this)->CASWDLEventProcessor::~CASWDLEventProcessor();
    operator delete(this);
}

void CASWDLProcessDeviceControlEventDtor::destroyDeleting()
{
    m_vtable = vtableDeviceControlEvent;
    *(char **)&m_client = vtableDeviceControlEvent + 20;
    m_client.unregisterClient();
    m_client.destroyBase();
    ((CASWDLEventProcessor *)this)->CASWDLEventProcessor::~CASWDLEventProcessor();
    operator delete(this);
}
