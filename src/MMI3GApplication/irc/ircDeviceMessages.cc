/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct SIrcDeviceMessage {
    short m_length;
    char m_pad0[2];
    char m_command;
    char m_pad1;
    short m_param1;
    short m_param2;
    char m_payload[2046];
};

struct SIrcDeviceByteMessage {
    short m_length;
    char m_pad0[2];
    char m_command;
    char m_pad1;
    short m_param1;
    char m_param2;
    char m_pad2;
    short m_param3;
    char m_payload[2044];
};

class CIrcDeviceChannel {
public:
    void send(const void *message) __asm__("FUN_084dcbf0");
    void sendPair(short first, short second) __asm__("FUN_084dd04c");
    void sendStop() __asm__("FUN_084dd084");
    void sendFlag(short value, int active) __asm__("FUN_084dd0b4");
    void sendMode(short first, char second, short third) __asm__("FUN_084df280");
};

void CIrcDeviceChannel::sendPair(short first, short second)
{
    SIrcDeviceMessage message;
    message.m_command = 4;
    message.m_param1 = first;
    message.m_param2 = second;
    message.m_length = 8;
    send(&message);
}

void CIrcDeviceChannel::sendStop()
{
    SIrcDeviceMessage message;
    message.m_command = 2;
    message.m_length = 6;
    send(&message);
}

void CIrcDeviceChannel::sendFlag(short value, int active)
{
    SIrcDeviceMessage message;
    message.m_command = active == 0;
    message.m_param1 = value;
    message.m_length = 6;
    send(&message);
}

void CIrcDeviceChannel::sendMode(short first, char second, short third)
{
    SIrcDeviceByteMessage message;
    message.m_command = 3;
    message.m_param1 = first;
    message.m_param2 = second;
    message.m_param3 = third;
    message.m_length = 10;
    send(&message);
}
