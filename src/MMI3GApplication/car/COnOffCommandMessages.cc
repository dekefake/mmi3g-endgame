/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct SOnOffCommandMessage {
    char m_header[6];
    short m_type;
    char m_pad[4];
    char m_kind;
    char m_value;
    char m_payload[2042];
};

void sendOnOffMessage(SOnOffCommandMessage *message, int length, int target, int flags) __asm__("FUN_09027604");

void sendOnOffCommand0(char value, int target, int flags) __asm__("FUN_090276e4");
void sendOnOffCommand0(char value, int target, int flags)
{
    SOnOffCommandMessage message;
    message.m_type = 1028;
    message.m_kind = 0;
    message.m_value = value;
    sendOnOffMessage(&message, 2, target, flags);
}
void sendOnOffCommand1(char value, int target, int flags) __asm__("FUN_09027724");
void sendOnOffCommand1(char value, int target, int flags)
{
    SOnOffCommandMessage message;
    message.m_type = 1028;
    message.m_kind = 1;
    message.m_value = value;
    sendOnOffMessage(&message, 2, target, flags);
}
void sendOnOffCommand2(char value, int target, int flags) __asm__("FUN_09027764");
void sendOnOffCommand2(char value, int target, int flags)
{
    SOnOffCommandMessage message;
    message.m_type = 1028;
    message.m_kind = 2;
    message.m_value = value;
    sendOnOffMessage(&message, 2, target, flags);
}
void sendOnOffCommand3(char value, int target, int flags) __asm__("FUN_090277a4");
void sendOnOffCommand3(char value, int target, int flags)
{
    SOnOffCommandMessage message;
    message.m_type = 1028;
    message.m_kind = 3;
    message.m_value = value;
    sendOnOffMessage(&message, 2, target, flags);
}
void sendOnOffCommand4(char value, int target, int flags) __asm__("FUN_090277e4");
void sendOnOffCommand4(char value, int target, int flags)
{
    SOnOffCommandMessage message;
    message.m_type = 1028;
    message.m_kind = 4;
    message.m_value = value;
    sendOnOffMessage(&message, 2, target, flags);
}
void sendOnOffCommand5(char value, int target, int flags) __asm__("FUN_09027824");
void sendOnOffCommand5(char value, int target, int flags)
{
    SOnOffCommandMessage message;
    message.m_type = 1028;
    message.m_kind = 5;
    message.m_value = value;
    sendOnOffMessage(&message, 2, target, flags);
}
void sendOnOffCommand6(char value, int target, int flags) __asm__("FUN_09027864");
void sendOnOffCommand6(char value, int target, int flags)
{
    SOnOffCommandMessage message;
    message.m_type = 1028;
    message.m_kind = 6;
    message.m_value = value;
    sendOnOffMessage(&message, 2, target, flags);
}
void sendOnOffCommand7(char value, int target, int flags) __asm__("FUN_090278a4");
void sendOnOffCommand7(char value, int target, int flags)
{
    SOnOffCommandMessage message;
    message.m_type = 1028;
    message.m_kind = 7;
    message.m_value = value;
    sendOnOffMessage(&message, 2, target, flags);
}
void sendOnOffCommand9(char value, int target, int flags) __asm__("FUN_09027920");
void sendOnOffCommand9(char value, int target, int flags)
{
    SOnOffCommandMessage message;
    message.m_type = 1028;
    message.m_kind = 9;
    message.m_value = value;
    sendOnOffMessage(&message, 2, target, flags);
}
void sendOnOffCommand10(char value, int target, int flags) __asm__("FUN_09027960");
void sendOnOffCommand10(char value, int target, int flags)
{
    SOnOffCommandMessage message;
    message.m_type = 1028;
    message.m_kind = 10;
    message.m_value = value;
    sendOnOffMessage(&message, 2, target, flags);
}
