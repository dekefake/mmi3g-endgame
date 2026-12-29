/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSGMmeRipRequestData {
    char m_0[52];
    CHBString m_52;
    char m_56[8];
    CHBString m_64;
    CHBString m_68;
    char m_72[12];
    int m_84;
};

struct CSGMmeRipRequest : public CHBRequestMessage {
    CSGMmeRipRequestData &data() { return m_data; }

    CSGMmeRipRequestData m_data;
};

class CSGMmeRipProxy : public CHBRequestProxy {
public:
    void setNames(const CHBString &value1, const CHBString &value2) __asm__("FUN_0845c158");
    void requestDeleteFiles(const CHBString &value1, const int &value2) __asm__("FUN_0845c23c");

private:
    CSGMmeRipRequest *createMessage(int kind) __asm__("FUN_0845be3c");
};

void CSGMmeRipProxy::setNames(const CHBString &value1, const CHBString &value2)
{
    CSGMmeRipRequest *message = createMessage(8);
    message->data().m_64 = value1;
    message->data().m_68 = value2;
    post(message);
}

void CSGMmeRipProxy::requestDeleteFiles(const CHBString &value1, const int &value2)
{
    CSGMmeRipRequest *message = createMessage(14);
    message->data().m_52 = value1;
    message->data().m_84 = value2;
    post(message);
}
