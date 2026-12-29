/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN28CNavDestinationExportHandlerC1EP21CNavDestinationExportMS0_FvP10CHBMessageEj=0x08dc0b64 _ZN28CNavDestinationExportHandlerD1Ev=0x08dc0ba4 _ZN28CNavDestinationImportHandlerC1EP21CNavDestinationImportMS0_FvP10CHBMessageEj=0x08dc35ec _ZN28CNavDestinationImportHandlerD1Ev=0x08dc362c _ZN19CNavPositionHandlerC1EP18CNavPositionClientMS0_FvRK12CNavAppEventEj=0x08dc6ed4 _ZN19CNavPositionHandlerD1Ev=0x08dc6f14 _ZN16CNavRouteHandlerC1EP15CNavRouteClientMS0_FvP10CHBMessageEj=0x08dc7054 _ZN16CNavRouteHandlerD1Ev=0x08dc7094 */

class CSGNavAppEventListener;
class CHBMessage;
class CNavAppEvent;

class CNavDestinationExport;
class CNavDestinationImport;
class CNavPositionClient;
class CNavRouteClient;

typedef void (CNavDestinationExport::*CNavDestinationExportCallback)(CHBMessage *message);
typedef void (CNavDestinationImport::*CNavDestinationImportCallback)(CHBMessage *message);
typedef void (CNavPositionClient::*CNavPositionCallback)(const CNavAppEvent &event);
typedef void (CNavRouteClient::*CNavRouteCallback)(CHBMessage *message);

class CNavDestinationExportHandler {
public:
    CNavDestinationExportHandler(CNavDestinationExport *client, CNavDestinationExportCallback callback, unsigned id);
    ~CNavDestinationExportHandler();

private:
    int m_data[8];
};

class CNavDestinationImportHandler {
public:
    CNavDestinationImportHandler(CNavDestinationImport *client, CNavDestinationImportCallback callback, unsigned id);
    ~CNavDestinationImportHandler();

private:
    int m_data[8];
};

class CNavPositionHandler {
public:
    CNavPositionHandler(CNavPositionClient *client, CNavPositionCallback callback, unsigned id);
    ~CNavPositionHandler();

private:
    int m_data[8];
};

class CNavRouteHandler {
public:
    CNavRouteHandler(CNavRouteClient *client, CNavRouteCallback callback, unsigned id);
    ~CNavRouteHandler();

private:
    int m_data[8];
};

class CNavDestinationExportHandlers {
public:
    int lastIndexOf(const CNavDestinationExportHandler &handler) const __asm__("FUN_08dc0d9c");
    CSGNavAppEventListener *operator[](int index) __asm__("FUN_08dc0dec");
    void append(const CNavDestinationExportHandler &handler) __asm__("FUN_08dc1bd0");
};

class CNavDestinationImportHandlers {
public:
    int lastIndexOf(const CNavDestinationImportHandler &handler) const __asm__("FUN_08dc3800");
    CSGNavAppEventListener *operator[](int index) __asm__("FUN_08dc3850");
    void append(const CNavDestinationImportHandler &handler) __asm__("FUN_08dc435c");
};

class CNavPositionHandlers {
public:
    int lastIndexOf(const CNavPositionHandler &handler) const __asm__("FUN_08dc72e8");
    CSGNavAppEventListener *operator[](int index) __asm__("FUN_08dc7338");
    void append(const CNavPositionHandler &handler) __asm__("FUN_08dc8000");
};

class CNavRouteHandlers {
public:
    int lastIndexOf(const CNavRouteHandler &handler) const __asm__("FUN_08dc7870");
    CSGNavAppEventListener *operator[](int index) __asm__("FUN_08dc78c0");
    void append(const CNavRouteHandler &handler) __asm__("FUN_08dc8240");
};

class CNavDestinationExportEvents {
public:
    CSGNavAppEventListener *listener(unsigned id) __asm__("FUN_08dc0e24");
    void connect(unsigned id, CNavDestinationExportCallback callback) __asm__("FUN_08dc1bec");

private:
    CNavDestinationExport *m_client;
    CNavDestinationExportHandlers m_handlers;
};

class CNavDestinationImportEvents {
public:
    CSGNavAppEventListener *listener(unsigned id) __asm__("FUN_08dc3888");
    void connect(unsigned id, CNavDestinationImportCallback callback) __asm__("FUN_08dc4378");

private:
    CNavDestinationImport *m_client;
    CNavDestinationImportHandlers m_handlers;
};

class CNavPositionEvents {
public:
    CSGNavAppEventListener *listener(unsigned id) __asm__("FUN_08dc7370");
    void connect(unsigned id, CNavPositionCallback callback) __asm__("FUN_08dc801c");

private:
    CNavPositionClient *m_client;
    CNavPositionHandlers m_handlers;
};

class CNavRouteEvents {
public:
    CSGNavAppEventListener *listener(unsigned id) __asm__("FUN_08dc78f8");
    void connect(unsigned id, CNavRouteCallback callback) __asm__("FUN_08dc825c");

private:
    CNavRouteClient *m_client;
    CNavRouteHandlers m_handlers;
};

CSGNavAppEventListener *CNavDestinationExportEvents::listener(unsigned id)
{
    return m_handlers[m_handlers.lastIndexOf(CNavDestinationExportHandler(0, 0, id))];
}

void CNavDestinationExportEvents::connect(unsigned id, CNavDestinationExportCallback callback)
{
    CNavDestinationExportHandler handler(m_client, callback, id);
    m_handlers.append(handler);
}

CSGNavAppEventListener *CNavDestinationImportEvents::listener(unsigned id)
{
    return m_handlers[m_handlers.lastIndexOf(CNavDestinationImportHandler(0, 0, id))];
}

void CNavDestinationImportEvents::connect(unsigned id, CNavDestinationImportCallback callback)
{
    CNavDestinationImportHandler handler(m_client, callback, id);
    m_handlers.append(handler);
}

CSGNavAppEventListener *CNavPositionEvents::listener(unsigned id)
{
    return m_handlers[m_handlers.lastIndexOf(CNavPositionHandler(0, 0, id))];
}

void CNavPositionEvents::connect(unsigned id, CNavPositionCallback callback)
{
    CNavPositionHandler handler(m_client, callback, id);
    m_handlers.append(handler);
}

CSGNavAppEventListener *CNavRouteEvents::listener(unsigned id)
{
    return m_handlers[m_handlers.lastIndexOf(CNavRouteHandler(0, 0, id))];
}

void CNavRouteEvents::connect(unsigned id, CNavRouteCallback callback)
{
    CNavRouteHandler handler(m_client, callback, id);
    m_handlers.append(handler);
}
