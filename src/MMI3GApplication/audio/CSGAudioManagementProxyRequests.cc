/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSGAudioManagementRequestData {
    void set28(const char &value) { m_28 = value; }
    void set21(const char &value) { m_21 = value; }
    void set20(const char &value) { m_20 = value; }
    CHBString m_0;
    int m_4;
    int m_8;
    char m_12[4];
    int m_16;
    char m_20;
    char m_21;
    char m_22[6];
    char m_28;
};

struct CSGAudioManagementRequest : public CHBRequestMessage {
    CSGAudioManagementRequestData &data() { return m_data; }

    CSGAudioManagementRequestData m_data;
};

class CSGAudioManagementProxy : public CHBRequestProxy {
public:
    int request32(const void *owner, const int &value) __asm__("FUN_08390a5c");
    void requestRevertToFactorySettings(const int &value1, const int &value2) __asm__("FUN_083911ac");
    void requestClient(const CHBString &value1, const int &value2, const int &value3) __asm__("FUN_083908ec");
    void requestConnection(const int &value1, const int &value2) __asm__("FUN_08390ab4");
    void sendRequest3(const int &value1, const int &value2) __asm__("FUN_08390af4");
    void sendRequest4(const int &value1, const int &value2) __asm__("FUN_08390b34");
    void requestActiveConnection(const int &value) __asm__("FUN_08390b74");
    void setVolume(const int &value1, const int &value2, char value3) __asm__("FUN_08390bac");
    void getVolume(const int &value1, const int &value2) __asm__("FUN_08390bfc");
    void setTreble(const int &value1, const int &value2, char value3) __asm__("FUN_08390cec");
    void getTreble(const int &value1, const int &value2) __asm__("FUN_08390d3c");
    void sendRequest6(const int &value1, const int &value2, char value3) __asm__("FUN_08390d7c");
    void sendRequest7(const int &value1, const int &value2, char value3) __asm__("FUN_08390dcc");
    void setBass(const int &value1, const int &value2, char value3) __asm__("FUN_08390e1c");
    void getBass(const int &value1, const int &value2) __asm__("FUN_08390e6c");
    void sendRequest9(const int &value1, const int &value2, char value3) __asm__("FUN_08390eac");
    void sendRequest10(const int &value1, const int &value2, char value3) __asm__("FUN_08390efc");
    void setBalance(const int &value1, const int &value2, char value3) __asm__("FUN_08390f4c");
    void getBalance(const int &value1, const int &value2) __asm__("FUN_08390f9c");
    void sendRequest12(const int &value1, const int &value2, char value3) __asm__("FUN_08390fdc");
    void sendRequest13(const int &value1, const int &value2, char value3) __asm__("FUN_0839102c");
    void setFader(const int &value1, const int &value2, char value3) __asm__("FUN_0839107c");
    void getFader(const int &value1, const int &value2) __asm__("FUN_083910cc");
    void sendRequest15(const int &value1, const int &value2, char value3) __asm__("FUN_0839110c");
    void sendRequest16(const int &value1, const int &value2, char value3) __asm__("FUN_0839115c");

private:
    CSGAudioManagementRequest *createMessage(int kind) __asm__("FUN_0839089c");
};

int CSGAudioManagementProxy::request32(const void *owner, const int &value)
{
    attach(0x80000006, ++m_sequence, owner);
    CSGAudioManagementRequest *message = createMessage(32);
    message->data().m_8 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

void CSGAudioManagementProxy::requestRevertToFactorySettings(const int &value1, const int &value2)
{
    CSGAudioManagementRequest *message = createMessage(22);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    post(message);
}

void CSGAudioManagementProxy::requestClient(const CHBString &value1, const int &value2, const int &value3)
{
    CSGAudioManagementRequest *message = createMessage(24);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    message->data().m_8 = value3;
    post(message);
}

void CSGAudioManagementProxy::requestConnection(const int &value1, const int &value2)
{
    CSGAudioManagementRequest *message = createMessage(2);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    post(message);
}

void CSGAudioManagementProxy::sendRequest3(const int &value1, const int &value2)
{
    CSGAudioManagementRequest *message = createMessage(3);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    post(message);
}

void CSGAudioManagementProxy::sendRequest4(const int &value1, const int &value2)
{
    CSGAudioManagementRequest *message = createMessage(4);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    post(message);
}

void CSGAudioManagementProxy::requestActiveConnection(const int &value)
{
    CSGAudioManagementRequest *message = createMessage(23);
    message->data().m_16 = value;
    post(message);
}

void CSGAudioManagementProxy::setVolume(const int &value1, const int &value2, char value3)
{
    CSGAudioManagementRequest *message = createMessage(26);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().set20(value3);
    post(message);
}

void CSGAudioManagementProxy::getVolume(const int &value1, const int &value2)
{
    CSGAudioManagementRequest *message = createMessage(5);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    post(message);
}

void CSGAudioManagementProxy::setTreble(const int &value1, const int &value2, char value3)
{
    CSGAudioManagementRequest *message = createMessage(27);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().set28(value3);
    post(message);
}

void CSGAudioManagementProxy::getTreble(const int &value1, const int &value2)
{
    CSGAudioManagementRequest *message = createMessage(8);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    post(message);
}

void CSGAudioManagementProxy::sendRequest6(const int &value1, const int &value2, char value3)
{
    CSGAudioManagementRequest *message = createMessage(6);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().set21(value3);
    post(message);
}

void CSGAudioManagementProxy::sendRequest7(const int &value1, const int &value2, char value3)
{
    CSGAudioManagementRequest *message = createMessage(7);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().set21(value3);
    post(message);
}

void CSGAudioManagementProxy::setBass(const int &value1, const int &value2, char value3)
{
    CSGAudioManagementRequest *message = createMessage(28);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().set28(value3);
    post(message);
}

void CSGAudioManagementProxy::getBass(const int &value1, const int &value2)
{
    CSGAudioManagementRequest *message = createMessage(11);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    post(message);
}

void CSGAudioManagementProxy::sendRequest9(const int &value1, const int &value2, char value3)
{
    CSGAudioManagementRequest *message = createMessage(9);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().set21(value3);
    post(message);
}

void CSGAudioManagementProxy::sendRequest10(const int &value1, const int &value2, char value3)
{
    CSGAudioManagementRequest *message = createMessage(10);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().set21(value3);
    post(message);
}

void CSGAudioManagementProxy::setBalance(const int &value1, const int &value2, char value3)
{
    CSGAudioManagementRequest *message = createMessage(29);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().set28(value3);
    post(message);
}

void CSGAudioManagementProxy::getBalance(const int &value1, const int &value2)
{
    CSGAudioManagementRequest *message = createMessage(14);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    post(message);
}

void CSGAudioManagementProxy::sendRequest12(const int &value1, const int &value2, char value3)
{
    CSGAudioManagementRequest *message = createMessage(12);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().set21(value3);
    post(message);
}

void CSGAudioManagementProxy::sendRequest13(const int &value1, const int &value2, char value3)
{
    CSGAudioManagementRequest *message = createMessage(13);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().set21(value3);
    post(message);
}

void CSGAudioManagementProxy::setFader(const int &value1, const int &value2, char value3)
{
    CSGAudioManagementRequest *message = createMessage(30);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().set28(value3);
    post(message);
}

void CSGAudioManagementProxy::getFader(const int &value1, const int &value2)
{
    CSGAudioManagementRequest *message = createMessage(17);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    post(message);
}

void CSGAudioManagementProxy::sendRequest15(const int &value1, const int &value2, char value3)
{
    CSGAudioManagementRequest *message = createMessage(15);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().set21(value3);
    post(message);
}

void CSGAudioManagementProxy::sendRequest16(const int &value1, const int &value2, char value3)
{
    CSGAudioManagementRequest *message = createMessage(16);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().set21(value3);
    post(message);
}
