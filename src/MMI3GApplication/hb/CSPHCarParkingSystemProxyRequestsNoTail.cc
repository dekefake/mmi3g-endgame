/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHCarParkingSystemRequestData {
    char m_0[24];
    int m_24;
    int m_28;
    int m_32;
};

struct CSPHCarParkingSystemRequest : public CHBRequestMessage {
    CSPHCarParkingSystemRequestData &data() { return m_data; }

    CSPHCarParkingSystemRequestData m_data;
};

class CSPHCarParkingSystemProxy : public CHBRequestProxy {
public:
    void showSvcPopup(const int &value1, int value2) __asm__("FUN_0915e550");
    void showRvcPopup(const int &value1, int value2) __asm__("FUN_0915e600");

private:
    CSPHCarParkingSystemRequest *createMessage(int kind) __asm__("FUN_0915e2d8");
};

void CSPHCarParkingSystemProxy::showSvcPopup(const int &value1, int value2)
{
    CSPHCarParkingSystemRequest *message = createMessage(10);
    message->data().m_24 = value1;
    message->data().m_28 = value2;
    post(message);
}

void CSPHCarParkingSystemProxy::showRvcPopup(const int &value1, int value2)
{
    CSPHCarParkingSystemRequest *message = createMessage(13);
    message->data().m_32 = value1;
    message->data().m_28 = value2;
    post(message);
}
