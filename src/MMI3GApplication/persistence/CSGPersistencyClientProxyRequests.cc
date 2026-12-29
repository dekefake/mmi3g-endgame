/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct PersistencyClientValueA {
    PersistencyClientValueA &operator=(const PersistencyClientValueA &other) __asm__("FUN_0806d09c");
    char m_0[6];
};

struct PersistencyClientValueB {
    PersistencyClientValueB &operator=(const PersistencyClientValueB &other) __asm__("FUN_0807d6b4");
    char m_0[16];
};

struct CSGPersistencyClientRequestData {
    void set0(const char &value) { m_0 = value; }
    char m_0;
    char m_1[1];
    PersistencyClientValueA m_2;
    PersistencyClientValueB m_8;
};

struct CSGPersistencyClientRequest : public CHBRequestMessage {
    CSGPersistencyClientRequestData &data() { return m_data; }

    CSGPersistencyClientRequestData m_data;
};

class CSGPersistencyClientProxy : public CHBRequestProxy {
public:
    void sendProfileData(char value1, const PersistencyClientValueA &value2, const PersistencyClientValueB &value3) __asm__("FUN_085278b8");
    void sendGeneralData(char value1, const PersistencyClientValueA &value2, const PersistencyClientValueB &value3) __asm__("FUN_08527920");

private:
    CSGPersistencyClientRequest *createMessage(int kind) __asm__("FUN_08527868");
};

void CSGPersistencyClientProxy::sendProfileData(char value1, const PersistencyClientValueA &value2, const PersistencyClientValueB &value3)
{
    CSGPersistencyClientRequest *message = createMessage(0);
    message->data().set0(value1);
    message->data().m_2 = value2;
    message->data().m_8 = value3;
    post(message);
}

void CSGPersistencyClientProxy::sendGeneralData(char value1, const PersistencyClientValueA &value2, const PersistencyClientValueB &value3)
{
    CSGPersistencyClientRequest *message = createMessage(1);
    message->data().set0(value1);
    message->data().m_2 = value2;
    message->data().m_8 = value3;
    post(message);
}
