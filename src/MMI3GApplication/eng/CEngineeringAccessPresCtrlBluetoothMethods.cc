/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGBluetoothProxy;
class CSPHBluetoothProxy;
class CSPHBtPresCtrlProxy;

class CSPHBtPresCtrlListener {
public:
    int m_0;
};

class CSPHBluetoothListener {
public:
    int m_0;
};

class CSGBluetoothListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlBluetooth {
public:
    void registerNotifications() __asm__("FUN_0892f56c");

private:
    int m_0[25];
    CSPHBtPresCtrlListener m_100;
    int m_104[3];
    CSPHBluetoothListener m_116;
    int m_120[3];
    CSGBluetoothListener m_132;
    int m_136[3];
    CSPHBtPresCtrlProxy *m_148;
    CSPHBluetoothProxy *m_152;
    CSGBluetoothProxy *m_156;
};

class CSGBluetoothProxy {
public:
    void requestNotification(unsigned id, CSGBluetoothListener *listener) __asm__("FUN_08fb2980");
};

class CSPHBluetoothProxy {
public:
    void requestNotification(unsigned id, CSPHBluetoothListener *listener) __asm__("FUN_09135e34");
};

class CSPHBtPresCtrlProxy {
public:
    void requestNotification(unsigned id, CSPHBtPresCtrlListener *listener) __asm__("FUN_0913982c");
};

void CEngineeringAccessPresCtrlBluetooth::registerNotifications()
{
    m_148->requestNotification(-1073741824, &m_100);
    m_152->requestNotification(-1073741821, &m_116);
    m_152->requestNotification(-1073741823, &m_116);
    m_152->requestNotification(-1073741819, &m_116);
    m_152->requestNotification(-1073741820, &m_116);
    m_156->requestNotification(-1073741814, &m_132);
}
