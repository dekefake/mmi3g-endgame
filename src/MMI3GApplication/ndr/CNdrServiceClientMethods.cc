/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CNdrMessage;
class CNdrServiceClientData;
class SNdrServiceClientEntry;

class CTmcIdList {
public:
    SNdrServiceClientEntry &operator[](int index) const __asm__("FUN_0806baf8");

    int m_0;
};

class CNdrServiceClient {
public:
    const CHBString &name() const __asm__("FUN_08541514");
    void sendMessage(const CNdrMessage &message) __asm__("FUN_08541584");
    int notificationAt(int index) const __asm__("FUN_08541848");

private:
    int m_0;
    CNdrServiceClientData *m_4;
    CHBString m_name;
    CTmcIdList m_12;
};

class CNdrServiceClientData {
public:
    void sendMessage(const CNdrMessage &message) __asm__("FUN_08542144");
};

class SNdrServiceClientEntry {
public:
    int m_0;
};

const CHBString &CNdrServiceClient::name() const
{
    return m_name;
}

void CNdrServiceClient::sendMessage(const CNdrMessage &message)
{
    m_4->sendMessage(message);
}

int CNdrServiceClient::notificationAt(int index) const
{
    return m_12.operator[](index).m_0;
}
