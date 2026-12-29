/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHBluetoothPrioManagementRequestData {
    int m_0;
    int m_4;
};

struct CSPHBluetoothPrioManagementRequest : public CHBRequestMessage {
    CSPHBluetoothPrioManagementRequestData &data() { return m_data; }

    CSPHBluetoothPrioManagementRequestData m_data;
};

class CSPHBluetoothPrioManagementProxy : public CHBRequestProxy {
public:
    void requestLockState(const int &value1, const int &value2) __asm__("FUN_0913bda8");

private:
    CSPHBluetoothPrioManagementRequest *createMessage(int kind) __asm__("FUN_0913bd58");
};

void CSPHBluetoothPrioManagementProxy::requestLockState(const int &value1, const int &value2)
{
    CSPHBluetoothPrioManagementRequest *message = createMessage(0);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    post(message);
}
