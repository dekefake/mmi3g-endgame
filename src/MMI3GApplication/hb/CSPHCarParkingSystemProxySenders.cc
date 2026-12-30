/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHCarParkingSystemRequestData {
    char m_0[16];
    int m_16;
    char m_20[4];
    int m_24;
    char m_28[4];
    int m_32;
};

struct CSPHCarParkingSystemRequest : public CHBRequestMessage {
    CSPHCarParkingSystemRequestData &data() { return m_data; }

    CSPHCarParkingSystemRequestData m_data;
};

class CSPHCarParkingSystemProxy : public CHBRequestProxy {
public:
    void sendSetRVCParkingMode(const int &value) __asm__("FUN_0915e470");
    void sendShowPopup(const int &value) __asm__("FUN_0915e4e0");
    void sendQueuePopup(const int &value) __asm__("FUN_0915e518");
    void sendShowPopupSvc(const int &value) __asm__("FUN_0915e590");
    void sendQueuePopupSvc(const int &value) __asm__("FUN_0915e5c8");

private:
    CSPHCarParkingSystemRequest *createMessage(int kind) __asm__("FUN_0915e2d8");
};

void CSPHCarParkingSystemProxy::sendSetRVCParkingMode(const int &value)
{
    CSPHCarParkingSystemRequest *message = createMessage(8);
    message->data().m_16 = value;
    post(message);
}

void CSPHCarParkingSystemProxy::sendShowPopup(const int &value)
{
    CSPHCarParkingSystemRequest *message = createMessage(5);
    message->data().m_24 = value;
    post(message);
}

void CSPHCarParkingSystemProxy::sendQueuePopup(const int &value)
{
    CSPHCarParkingSystemRequest *message = createMessage(6);
    message->data().m_24 = value;
    post(message);
}

void CSPHCarParkingSystemProxy::sendShowPopupSvc(const int &value)
{
    CSPHCarParkingSystemRequest *message = createMessage(11);
    message->data().m_32 = value;
    post(message);
}

void CSPHCarParkingSystemProxy::sendQueuePopupSvc(const int &value)
{
    CSPHCarParkingSystemRequest *message = createMessage(12);
    message->data().m_32 = value;
    post(message);
}
