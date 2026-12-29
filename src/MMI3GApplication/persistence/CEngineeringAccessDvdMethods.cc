/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CKeyPanelDevCtrlProxy;
class CMMEPlayerPresCtrl;
class CMediaStore;
class CSGDriveControlProxy;
class CSPDiagDVDTestProxy;
class CSPHMediaDiagnosisProxy;
class SPlayerModel;
class SZoneModel;

class CMediaListener {
public:
    int m_0;
};

class CKeyPanelConsumer {
public:
    int m_0;
};

class CPlayerListener {
public:
    int m_0;
};

class CMediaBaseClient {
public:
    int m_0;
};

class CSGDriveControlListener {
public:
    int m_0;
};

class CZoneListener {
public:
    int m_0;
};

class CHBProxyListener {
public:
    int m_0;
};

class CEngineeringAccessDvd {
public:
    void setNotification() __asm__("FUN_08926d80");

private:
    int m_0[30];
    CMediaListener m_120;
    int m_124[3];
    CKeyPanelConsumer m_136;
    int m_140[3];
    CPlayerListener m_152;
    int m_156[3];
    CMediaBaseClient m_168;
    int m_172[3];
    CSGDriveControlListener m_184;
    int m_188[3];
    CZoneListener m_200;
    int m_204[3];
    CHBProxyListener m_216;
    int m_220[3];
    CHBProxyListener m_232;
    int m_236[7];
    CMMEPlayerPresCtrl *m_264;
    CKeyPanelDevCtrlProxy *m_268;
    SPlayerModel *m_272;
    CMediaStore *m_276;
    CSGDriveControlProxy *m_280;
    SZoneModel *m_284;
    CSPHMediaDiagnosisProxy *m_288;
    CSPDiagDVDTestProxy *m_292;
};

class CKeyPanelDevCtrlProxy {
public:
    void subscribe(unsigned event, CKeyPanelConsumer *consumer) __asm__("FUN_087081d8");
};

class CMMEPlayerPresCtrl {
public:
    void registerAttribute(unsigned id, CMediaListener *listener) __asm__("FUN_09185508");
};

class CMediaStore {
public:
    void addListener(unsigned event, CMediaBaseClient *listener) __asm__("FUN_08465b40");
};

class CSGDriveControlProxy {
public:
    void requestNotification(unsigned id, CSGDriveControlListener *listener) __asm__("FUN_0844cc74");
};

class CSPDiagDVDTestProxy {
public:
    void requestAttribute(unsigned int value, CHBProxyListener *proxyListener) __asm__("FUN_090802d0");
};

class CSPHMediaDiagnosisProxy {
public:
    void requestAttribute(unsigned int value, CHBProxyListener *proxyListener) __asm__("FUN_09188cfc");
};

class SPlayerModel {
public:
    void attach(unsigned id, CPlayerListener *listener) __asm__("FUN_08461fe4");
};

class SZoneModel {
public:
    void attach(unsigned id, CZoneListener *listener) __asm__("FUN_08458f50");
};

void CEngineeringAccessDvd::setNotification()
{
    m_264->registerAttribute(0xc0000003, &m_120);
    m_264->registerAttribute(0xc0000008, &m_120);
    m_264->registerAttribute(0xc0000000, &m_120);
    m_264->registerAttribute(0xc0000018, &m_120);
    m_264->registerAttribute(0xc0000012, &m_120);
    m_264->registerAttribute(0xc0000011, &m_120);
    m_264->registerAttribute(0xc0000002, &m_120);
    m_268->subscribe(0xc0000000, &m_136);
    m_272->attach(0xc0000003, &m_152);
    m_272->attach(0xc000000d, &m_152);
    m_272->attach(0xc000000a, &m_152);
    m_276->addListener(0xc0000003, &m_168);
    m_276->addListener(4, &m_168);
    m_280->requestNotification(0xc0000001, &m_184);
    m_280->requestNotification(1, &m_184);
    m_280->requestNotification(0xc0000004, &m_184);
    m_280->requestNotification(0xc0000000, &m_184);
    m_280->requestNotification(0xc0000002, &m_184);
    m_284->attach(0xc0000008, &m_200);
    m_284->attach(6, &m_200);
    m_284->attach(0xc000000c, &m_200);
    m_288->requestAttribute(0xc0000000, &m_216);
    m_288->requestAttribute(0xc0000001, &m_216);
    m_292->requestAttribute(0xc0000000, &m_232);
    m_292->requestAttribute(0xc0000001, &m_232);
    m_292->requestAttribute(0xc0000002, &m_232);
    m_292->requestAttribute(0xc0000003, &m_232);
    m_292->requestAttribute(0xc0000006, &m_232);
    m_292->requestAttribute(0xc0000004, &m_232);
    m_292->requestAttribute(0xc0000005, &m_232);
    m_292->requestAttribute(0xc0000007, &m_232);
}
