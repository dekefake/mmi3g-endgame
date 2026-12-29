/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSCradleDiagnoseNotificationEvent;
class CSCradleDiagnoseProxy;
class CSGTelephonyDevicePhoneProxy;
class CSGTelephonyProxy;
class CSGVersionInfoClientProxy;
class CSPHBluetoothPrioManagementProxy;
class CSPHBluetoothProxy;
class CSPHBtPresCtrlProxy;
class CSPHBthsHmiCtrlProxy;
class CSPHTelephonyProxy;

class CSPHTelephonyListener {
public:
    int m_0;
};

class CSPHBluetoothListener {
public:
    int m_0;
};

class CSGTelephonyListener {
public:
    int m_0;
};

class CSGTelephonyDevicePhoneListener {
public:
    int m_0;
};

class CSPHBluetoothPrioManagementListener {
public:
    int m_0;
};

class CSPHBthsHmiCtrlListener {
public:
    int m_0;
};

class CSCradleDiagnoseListener {
public:
    int m_0;
};

class CSGVersionInfoClientListener {
public:
    int m_0;
};

class CSPHBtPresCtrlListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlTelephony {
public:
    void registerNotifications() __asm__("FUN_0893e1d8");
    void unregisterNotifications() __asm__("FUN_0893e618");
    void processEvent(const CSCradleDiagnoseNotificationEvent &event) __asm__("FUN_08940378");

private:
    int m_0[25];
    CSPHTelephonyListener m_100;
    int m_104[3];
    CSGVersionInfoClientListener m_116;
    int m_120[3];
    CSPHBluetoothListener m_132;
    int m_136[3];
    CSGTelephonyListener m_148;
    int m_152[3];
    CSPHBluetoothPrioManagementListener m_164;
    int m_168[3];
    CSGTelephonyDevicePhoneListener m_180;
    int m_184[3];
    CSPHBthsHmiCtrlListener m_196;
    int m_200[3];
    CSPHBtPresCtrlListener m_212;
    int m_216[3];
    CSCradleDiagnoseListener m_228;
    int m_232[7];
    CSPHTelephonyProxy *m_260;
    CSGVersionInfoClientProxy *m_264;
    CSPHBluetoothProxy *m_268;
    CSGTelephonyProxy *m_272;
    CSPHBluetoothPrioManagementProxy *m_276;
    CSGTelephonyDevicePhoneProxy *m_280;
    CSPHBthsHmiCtrlProxy *m_284;
    CSPHBthsHmiCtrlProxy *m_288;
    CSPHBtPresCtrlProxy *m_292;
    CSCradleDiagnoseProxy *m_296;
};

class CSCradleDiagnoseProxy {
public:
    void requestNotification(unsigned id, CSCradleDiagnoseListener *listener) __asm__("FUN_0919a684");
    void removeNotification(CSCradleDiagnoseListener *listener) __asm__("FUN_0919a6ac");
};

class CSGTelephonyDevicePhoneProxy {
public:
    void requestNotification(unsigned id, CSGTelephonyDevicePhoneListener *listener) __asm__("FUN_084d799c");
    void removeNotification(CSGTelephonyDevicePhoneListener *listener) __asm__("FUN_084d79c4");
};

class CSGTelephonyProxy {
public:
    void requestNotification(unsigned id, CSGTelephonyListener *listener) __asm__("FUN_0846f948");
    void removeNotification(CSGTelephonyListener *listener) __asm__("FUN_0846f970");
};

class CSGVersionInfoClientProxy {
public:
    void removeNotification(CSGVersionInfoClientListener *listener) __asm__("FUN_08fb9f2c");
};

class CSPHBluetoothPrioManagementProxy {
public:
    void requestNotification(unsigned id, CSPHBluetoothPrioManagementListener *listener) __asm__("FUN_0913bd18");
    void removeNotification(CSPHBluetoothPrioManagementListener *listener) __asm__("FUN_0913bd40");
};

class CSPHBluetoothProxy {
public:
    void requestNotification(unsigned id, CSPHBluetoothListener *listener) __asm__("FUN_09135e34");
    void removeNotification(CSPHBluetoothListener *listener) __asm__("FUN_09135e5c");
};

class CSPHBtPresCtrlProxy {
public:
    void removeNotification(CSPHBtPresCtrlListener *listener) __asm__("FUN_09139840");
};

class CSPHBthsHmiCtrlProxy {
public:
    void requestNotification(unsigned id, CSPHBthsHmiCtrlListener *listener) __asm__("FUN_09140710");
    void removeNotification(CSPHBthsHmiCtrlListener *listener) __asm__("FUN_09140738");
};

class CSPHTelephonyProxy {
public:
    void requestNotification(unsigned id, CSPHTelephonyListener *listener) __asm__("FUN_08731964");
    void removeNotification(CSPHTelephonyListener *listener) __asm__("FUN_0873198c");
};

void CEngineeringAccessPresCtrlTelephony::registerNotifications()
{
    m_260->requestNotification(-1073741824, &m_100);
    m_260->requestNotification(-1073741823, &m_100);
    m_260->requestNotification(-1073741814, &m_100);
    m_260->requestNotification(-1073741822, &m_100);
    m_260->requestNotification(-1073741820, &m_100);
    m_260->requestNotification(-1073741813, &m_100);
    m_260->requestNotification(-1073741812, &m_100);
    m_260->requestNotification(-1073741818, &m_100);
    m_260->requestNotification(-1073741809, &m_100);
    m_260->requestNotification(-1073741815, &m_100);
    m_260->requestNotification(-1073741821, &m_100);
    m_260->requestNotification(-1073741817, &m_100);
    m_260->requestNotification(-1073741819, &m_100);
    m_268->requestNotification(-1073741820, &m_132);
    m_268->requestNotification(-1073741819, &m_132);
    m_272->requestNotification(-1073741793, &m_148);
    m_272->requestNotification(-1073741791, &m_148);
    m_272->requestNotification(-1073741792, &m_148);
    m_280->requestNotification(-1073741819, &m_180);
    m_276->requestNotification(-1073741824, &m_164);
    m_276->requestNotification(-1073741821, &m_164);
    m_284->requestNotification(-1073741823, &m_196);
    m_284->requestNotification(-1073741822, &m_196);
    m_288->requestNotification(-1073741823, &m_196);
    m_288->requestNotification(-1073741822, &m_196);
    m_296->requestNotification(-1073741820, &m_228);
}

void CEngineeringAccessPresCtrlTelephony::unregisterNotifications()
{
    m_260->removeNotification(&m_100);
    m_280->removeNotification(&m_180);
    m_264->removeNotification(&m_116);
    m_268->removeNotification(&m_132);
    m_272->removeNotification(&m_148);
    m_276->removeNotification(&m_164);
    m_284->removeNotification(&m_196);
    m_288->removeNotification(&m_196);
    m_292->removeNotification(&m_212);
    m_296->removeNotification(&m_228);
}

void CEngineeringAccessPresCtrlTelephony::processEvent(const CSCradleDiagnoseNotificationEvent &event)
{
}
