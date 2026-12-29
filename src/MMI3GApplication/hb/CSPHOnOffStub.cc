/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
struct CHBStubClient {
    int m_0[2];
    int m_8;
};

struct CHBStubClientList {
    CHBStubClient &at(int index) __asm__("FUN_08060c80");

    int m_0;
};

struct CSPHOnOffState {
    bool operator==(const CSPHOnOffState &other) const __asm__("FUN_0876d098");
    CSPHOnOffState &operator=(const CSPHOnOffState &other) __asm__("FUN_0876d064");

    int m_0[4];
};

struct CSPHOnOffData {
    bool operator==(const CSPHOnOffData &other) const __asm__("FUN_088cb49c");
    CSPHOnOffData &operator=(const CSPHOnOffData &other) __asm__("FUN_08444368");

    int m_0[4];
};

struct CSPHOnOffAttributes {
    CSPHOnOffState m_state;
    CSPHOnOffState m_requestedState;
    int m_reason;
    CSPHOnOffData m_power;
    CSPHOnOffData m_wakeup;
    int m_shutdown;
    int m_standby;
};

struct CSPHOnOffMessage {
    CSPHOnOffAttributes &attributes() { return m_attributes; }

    char m_0[56];
    CSPHOnOffAttributes m_attributes;
};

class CSPHOnOffStub {
public:
    void setWakeup(const CSPHOnOffData &value) __asm__("FUN_09217cb8");
    void setPower(const CSPHOnOffData &value) __asm__("FUN_09217d18");
    void setState(const CSPHOnOffState &value) __asm__("FUN_09217e14");
    void setStandby(int value) __asm__("FUN_09217c40");
    void setShutdown(int value) __asm__("FUN_09217c7c");
    void setReason(const int &value) __asm__("FUN_09217d78");
    void sendAttribute(unsigned id) __asm__("FUN_092179e0");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    CSPHOnOffMessage *createMessage(CHBStubClient &client) __asm__("FUN_09217824");
    void send(int client, CSPHOnOffMessage *message) __asm__("FUN_0806ed8c");

    const int &reason() const { return m_attributes.m_reason; }
    const int &shutdown() const { return m_attributes.m_shutdown; }
    const int &standby() const { return m_attributes.m_standby; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    CSPHOnOffAttributes m_attributes;
    int m_validity[7];
};

void CSPHOnOffStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000001:
        m_validity[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            CSPHOnOffMessage *message = createMessage(m_clients.at(client));
            message->attributes().m_state = m_attributes.m_state;
            send(client, message);
        }
        break;
    case 0xc0000000:
        m_validity[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            CSPHOnOffMessage *message = createMessage(m_clients.at(client));
            message->attributes().m_requestedState = m_attributes.m_requestedState;
            send(client, message);
        }
        break;
    case 0xc0000002:
        m_validity[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            CSPHOnOffMessage *message = createMessage(m_clients.at(client));
            message->attributes().m_reason = reason();
            send(client, message);
        }
        break;
    case 0xc0000003:
        m_validity[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            CSPHOnOffMessage *message = createMessage(m_clients.at(client));
            message->attributes().m_power = m_attributes.m_power;
            send(client, message);
        }
        break;
    case 0xc0000004:
        m_validity[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            CSPHOnOffMessage *message = createMessage(m_clients.at(client));
            message->attributes().m_wakeup = m_attributes.m_wakeup;
            send(client, message);
        }
        break;
    case 0xc0000005:
        m_validity[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            CSPHOnOffMessage *message = createMessage(m_clients.at(client));
            message->attributes().m_shutdown = shutdown();
            send(client, message);
        }
        break;
    case 0xc0000006:
        m_validity[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            CSPHOnOffMessage *message = createMessage(m_clients.at(client));
            message->attributes().m_standby = standby();
            send(client, message);
        }
        break;
    }
}

void CSPHOnOffStub::setWakeup(const CSPHOnOffData &value)
{
    if (m_validity[4] != 2 || !(m_attributes.m_wakeup == value)) {
        m_attributes.m_wakeup = value;
        sendAttribute(0xc0000004);
    }
}

void CSPHOnOffStub::setPower(const CSPHOnOffData &value)
{
    if (m_validity[3] != 2 || !(m_attributes.m_power == value)) {
        m_attributes.m_power = value;
        sendAttribute(0xc0000003);
    }
}

void CSPHOnOffStub::setState(const CSPHOnOffState &value)
{
    if (m_validity[0] != 2 || !(m_attributes.m_state == value)) {
        m_attributes.m_state = value;
        sendAttribute(0xc0000001);
    }
}

void CSPHOnOffStub::setStandby(int value)
{
    if (m_validity[6] == 2 && m_attributes.m_standby == value)
        return;
    m_attributes.m_standby = value;
    sendAttribute(0xc0000006);
}

void CSPHOnOffStub::setShutdown(int value)
{
    if (m_validity[5] == 2 && m_attributes.m_shutdown == value)
        return;
    m_attributes.m_shutdown = value;
    sendAttribute(0xc0000005);
}

void CSPHOnOffStub::setReason(const int &value)
{
    if (m_validity[2] == 2 && m_attributes.m_reason == value)
        return;
    m_attributes.m_reason = value;
    sendAttribute(0xc0000002);
}
