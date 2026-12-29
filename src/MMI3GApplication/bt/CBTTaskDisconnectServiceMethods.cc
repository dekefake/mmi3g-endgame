/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBTTaskAcceptService {
public:
    int timeout() __asm__("FUN_08802bc0");
};

class CBTTaskAccessibleMode {
public:
    int timeout() __asm__("FUN_08802a8c");
};

class CBTTaskAutopairing {
public:
    int timeout() __asm__("FUN_08802c18");
};

class CBTTaskDisconnectService {
public:
    int type() __asm__("FUN_08802ae2");
    int timeout() __asm__("FUN_08802af4");
};

class CBTTaskInquiry {
public:
    int timeout() __asm__("FUN_088029fc");
};

class CBTTaskRequestCompleteList {
public:
    int timeout() __asm__("FUN_08802ad0");
};

class CBTTaskSendHCICommand {
public:
    int timeout() __asm__("FUN_08802c4c");
};

class CBTTaskSetSDPRecord {
public:
    int timeout() __asm__("FUN_08802c6e");
};

class CBTTaskSwitchBTState {
public:
    int timeout() __asm__("FUN_08802a68");
};

class CBTTaskUserFriendlyName {
public:
    int timeout() __asm__("FUN_08802aae");
};

int CBTTaskInquiry::timeout()
{
    return 180000;
}

int CBTTaskSwitchBTState::timeout()
{
    return 70000;
}

int CBTTaskAccessibleMode::timeout()
{
    return 10000;
}

int CBTTaskUserFriendlyName::timeout()
{
    return 3000;
}

int CBTTaskRequestCompleteList::timeout()
{
    return 3000;
}

int CBTTaskDisconnectService::type()
{
    return 7;
}

int CBTTaskDisconnectService::timeout()
{
    return 45000;
}

int CBTTaskAcceptService::timeout()
{
    return 95000;
}

int CBTTaskAutopairing::timeout()
{
    return 60000;
}

int CBTTaskSendHCICommand::timeout()
{
    return 30000;
}

int CBTTaskSetSDPRecord::timeout()
{
    return 3000;
}
