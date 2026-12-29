/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct SOnOffParamMessage {
    char m_header[6];
    short m_code;
    int m_pad;
    int m_kind;
    int m_value;
    char m_rest[2056 - 20];
};

void sendOnOffParamMessage(void *message, int length, int target, int flags) __asm__("FUN_09027604");

void sendOnOffParam0(int value, int target, int flags) __asm__("FUN_09028628");
void sendOnOffParam0(int value, int target, int flags)
{
    SOnOffParamMessage message;
    message.m_value = value;
    message.m_code = 1061;
    message.m_kind = 0;
    sendOnOffParamMessage(&message, 8, target, flags);
}

void sendOnOffParam2(int value, int target, int flags) __asm__("FUN_090286d4");
void sendOnOffParam2(int value, int target, int flags)
{
    SOnOffParamMessage message;
    message.m_value = value;
    message.m_code = 1061;
    message.m_kind = 2;
    sendOnOffParamMessage(&message, 8, target, flags);
}

void sendOnOffParam4(int value, int target, int flags) __asm__("FUN_09028710");
void sendOnOffParam4(int value, int target, int flags)
{
    SOnOffParamMessage message;
    message.m_value = value;
    message.m_code = 1061;
    message.m_kind = 4;
    sendOnOffParamMessage(&message, 8, target, flags);
}

void sendOnOffParam3(int value, int target, int flags) __asm__("FUN_0902874c");
void sendOnOffParam3(int value, int target, int flags)
{
    SOnOffParamMessage message;
    message.m_value = value;
    message.m_code = 1061;
    message.m_kind = 3;
    sendOnOffParamMessage(&message, 8, target, flags);
}
