/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CBTConnectionHistory;

class CReconnectListHandler {
public:
    void setConnectionHistory(CBTConnectionHistory &history) __asm__("FUN_0880a2c8");
    unsigned char fetchReconnectingServices() __asm__("FUN_0880f968");
    int getLRUHeadset(CHBString &address) __asm__("FUN_0880fc70");

    int m_0;
};

class CBTReconnect {
public:
    unsigned char indicator() __asm__("FUN_0880983c");
    int getLRUHeadset(CHBString &address) __asm__("FUN_08809d64");
    void setConnectionHistory(CBTConnectionHistory &history) __asm__("FUN_0880a2e0");

private:
    int m_0[9];
    CReconnectListHandler m_connectionHistory;
};

unsigned char CBTReconnect::indicator()
{
    return m_connectionHistory.fetchReconnectingServices();
}

int CBTReconnect::getLRUHeadset(CHBString &address)
{
    return m_connectionHistory.getLRUHeadset(address);
}

void CBTReconnect::setConnectionHistory(CBTConnectionHistory &history)
{
    m_connectionHistory.setConnectionHistory(history);
}
