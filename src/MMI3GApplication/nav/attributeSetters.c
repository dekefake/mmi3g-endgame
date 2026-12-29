/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct RequestClass;
struct BlockClass;

struct Position {
    char m_pad0[144];
    int m_value;
    char m_pad94[28];
    int m_state;
};

struct Name {
    char m_pad0[116];
    char m_name[4];
    char m_pad78[44];
    int m_state;
};

struct Kind {
    char m_pad0[148];
    int m_kind;
    char m_pad98[32];
    int m_state;
};

struct Level {
    char m_pad0[144];
    int m_level;
    char m_pad94[32];
    int m_state;
};

struct Text {
    char m_pad0[144];
    char m_text[4];
    char m_pad94[36];
    int m_state;
};

struct RequestClass {
    char m_pad0[16];
    void (*m_onSwitch)();
    char m_pad14[12];
    void (*m_onStatus)();
};

struct Broker {
    struct RequestClass *m_class;
    char m_pad4[276];
    void *m_tuner;
};

struct Function {
    char m_pad0[424];
    char m_property[4];
};

struct Header {
    char m_pad0[4];
    char m_block;
    char m_instance;
    short m_function;
};

struct SwitchMessage {
    char m_pad0[76];
    char m_block;
    char m_instance;
    short m_function;
};

struct OutputMessage {
    char m_pad0[60];
    char m_block;
    char m_instance;
    short m_function;
};

struct Reply {
    char m_pad0[4];
    unsigned short m_function;
    char m_pad6[6];
    char m_tags[4];
};

struct BlockClass {
    char m_pad0[76];
    void (*m_forget)();
};

struct Block {
    struct BlockClass *m_class;
};

struct Vicinity {
    char m_pad0[20];
    char m_requests[4];
    char m_pad18[356];
    int m_result;
};

extern void *routeManager[] __asm__("d_09a329b0");
extern char textNoManager[] __asm__("d_09418f78");

int isValueEqual(const void *first, const void *second) __asm__("FUN_080ed388");
void notifyDestination(void *stub, int kind) __asm__("FUN_080edacc");
int isTextEqual(const void *first, const void *second) __asm__("FUN_0806d7e8");
int assignString(void *target, const void *source) __asm__("FUN_080641d0");
void notifyTraffic(void *stub, int kind) __asm__("FUN_080f2070");
void notifyMessage(void *stub, int kind) __asm__("FUN_0810db74");
int requestVicinity(struct Vicinity *vicinity) __asm__("FUN_0811e95c");
int notifyFailure(char *requests, int kind) __asm__("FUN_0811e570");
int requestCountry(struct Vicinity *vicinity) __asm__("FUN_0811eaa4");
int requestDetails(struct Vicinity *vicinity) __asm__("FUN_0811f6f0");
void *tagAt(char *tags, int index) __asm__("FUN_0809e138");
void clearTag(void *tag) __asm__("FUN_0809e5c4");
void activateRequests(struct Broker *broker) __asm__("FUN_081b1878");
struct Function *statusFunction(void *tuner) __asm__("FUN_081b8fd0");
int isInitialized(const char *property) __asm__("FUN_0809e27e");
int propertyByte(const char *property) __asm__("FUN_0809d03c");
struct Function *switchFunction(void *tuner) __asm__("FUN_081b8f80");
int propertyInt(const char *property) __asm__("FUN_0809e6ec");
struct SwitchMessage *createSwitchMessage(void *block, int operation) __asm__("FUN_081cc294");
int sendMessage(void *block, void *message) __asm__("FUN_08093164");
struct OutputMessage *createOutputMessage(void *block, int operation) __asm__("FUN_081ce594");
const char *executeRouteCommand(void *manager, const char *command, int key) __asm__("FUN_08207848");
void *grmNotifications(void) __asm__("FUN_08203bb8");
int isNewWay(void *notifications, void *way) __asm__("FUN_08203c3c");
void restartGuidance(void) __asm__("FUN_08208018");

void setDestinationKind(struct Position *stub, const int *value) __asm__("FUN_080eddf0");
void setDestinationName(struct Name *stub, const void *name) __asm__("FUN_080ede88");
void setTrafficKind(struct Kind *stub, const int *kind) __asm__("FUN_080f2424");
void setTrafficLevel(struct Level *stub, const int *level) __asm__("FUN_080f2480");
void setMessageText(struct Text *stub, const void *text) __asm__("FUN_0810ddc0");
int updateVicinity(struct Vicinity *vicinity) __asm__("FUN_0811ea64");
int updateCountry(struct Vicinity *vicinity) __asm__("FUN_0811eb7c");
int updateDetails(struct Vicinity *vicinity) __asm__("FUN_0811f8e4");
void clearPositionReply(struct Block *block, struct Reply *reply) __asm__("FUN_0818caf4");
void clearRouteReply(struct Block *block, struct Reply *reply) __asm__("FUN_0819392c");
void clearGuidanceReply(struct Block *block, struct Reply *reply) __asm__("FUN_081a0eec");
void clearTourReply(struct Block *block, struct Reply *reply) __asm__("FUN_081a4a74");
void clearMapReply(struct Block *block, struct Reply *reply) __asm__("FUN_081a4da4");
void reportTunerStatus(struct Broker *broker) __asm__("FUN_081b18d0");
void reportTunerSwitch(struct Broker *broker) __asm__("FUN_081b1a58");
int sendSwitchStart(void *block, const struct Header *header) __asm__("FUN_081cc334");
int sendSwitchStop(void *block, const struct Header *header) __asm__("FUN_081cc378");
int sendOutput(void *block, const struct Header *header) __asm__("FUN_081ce5e4");
const char *runRouteCommand(const char *command, int key) __asm__("FUN_081fcc1c");
void onNewWay(void *unused, void *way) __asm__("FUN_081fcd64");

void setDestinationKind(struct Position *stub, const int *value)
{
    if (stub->m_state == 2 && isValueEqual(&stub->m_value, value))
        return;
    stub->m_value = *value;
    notifyDestination(stub, 0xC0000005);
}

void setDestinationName(struct Name *stub, const void *name)
{
    if (stub->m_state == 2 && isTextEqual(stub->m_name, name))
        return;
    assignString(stub->m_name, name);
    notifyDestination(stub, 0xC0000002);
}

void setTrafficKind(struct Kind *stub, const int *kind)
{
    if (stub->m_state == 2 && isValueEqual(&stub->m_kind, kind))
        return;
    stub->m_kind = *kind;
    notifyTraffic(stub, 0xC0000005);
}

void setTrafficLevel(struct Level *stub, const int *level)
{
    if (stub->m_state == 2 && isValueEqual(&stub->m_level, level))
        return;
    stub->m_level = *level;
    notifyTraffic(stub, 0xC0000004);
}

void setMessageText(struct Text *stub, const void *text)
{
    if (stub->m_state == 2 && isTextEqual(stub->m_text, text))
        return;
    assignString(stub->m_text, text);
    notifyMessage(stub, 0xC0000004);
}

int updateVicinity(struct Vicinity *vicinity)
{
    int result = requestVicinity(vicinity);
    if (!result) {
        vicinity->m_result = 0;
        return notifyFailure(vicinity->m_requests, 3);
    }
    return result;
}

int updateCountry(struct Vicinity *vicinity)
{
    int result;
    vicinity->m_result = 0;
    result = requestCountry(vicinity);
    if (!result) {
        vicinity->m_result = 0;
        return notifyFailure(vicinity->m_requests, 1);
    }
    return result;
}

int updateDetails(struct Vicinity *vicinity)
{
    int result;
    vicinity->m_result = 0;
    result = requestDetails(vicinity);
    if (!result) {
        vicinity->m_result = 0;
        return notifyFailure(vicinity->m_requests, 2);
    }
    return result;
}

void clearPositionReply(struct Block *block, struct Reply *reply)
{
    if (reply) {
        block->m_class->m_forget(block, reply->m_function);
        clearTag(tagAt(reply->m_tags, 0));
    }
}

void clearRouteReply(struct Block *block, struct Reply *reply)
{
    if (reply) {
        block->m_class->m_forget(block, reply->m_function);
        clearTag(tagAt(reply->m_tags, 0));
    }
}

void clearGuidanceReply(struct Block *block, struct Reply *reply)
{
    if (reply) {
        block->m_class->m_forget(block, reply->m_function);
        clearTag(tagAt(reply->m_tags, 0));
    }
}

void clearTourReply(struct Block *block, struct Reply *reply)
{
    if (reply) {
        block->m_class->m_forget(block, reply->m_function);
        clearTag(tagAt(reply->m_tags, 0));
    }
}

void clearMapReply(struct Block *block, struct Reply *reply)
{
    if (reply) {
        block->m_class->m_forget(block, reply->m_function);
        clearTag(tagAt(reply->m_tags, 0));
    }
}

void reportTunerStatus(struct Broker *broker)
{
    activateRequests(broker);
    if (broker->m_tuner) {
        struct Function *function = statusFunction(broker->m_tuner);
        if (isInitialized(function->m_property)) {
            int status = propertyByte(function->m_property);
            broker->m_class->m_onStatus(broker, &status);
        }
    }
}

void reportTunerSwitch(struct Broker *broker)
{
    activateRequests(broker);
    if (broker->m_tuner) {
        struct Function *function = switchFunction(broker->m_tuner);
        if (isInitialized(function->m_property)) {
            int value = propertyInt(function->m_property);
            broker->m_class->m_onSwitch(broker, value);
        }
    }
}

int sendSwitchStart(void *block, const struct Header *header)
{
    struct SwitchMessage *message = createSwitchMessage(block, 1);
    message->m_block = header->m_block;
    message->m_instance = header->m_instance;
    message->m_function = header->m_function;
    return sendMessage(block, message);
}

int sendSwitchStop(void *block, const struct Header *header)
{
    struct SwitchMessage *message = createSwitchMessage(block, 2);
    message->m_block = header->m_block;
    message->m_instance = header->m_instance;
    message->m_function = header->m_function;
    return sendMessage(block, message);
}

int sendOutput(void *block, const struct Header *header)
{
    struct OutputMessage *message = createOutputMessage(block, 0);
    message->m_block = header->m_block;
    message->m_instance = header->m_instance;
    message->m_function = header->m_function;
    return sendMessage(block, message);
}

const char *runRouteCommand(const char *command, int key)
{
    if (*routeManager)
        return executeRouteCommand(*routeManager, command, key);
    return textNoManager;
}

void onNewWay(void *unused, void *way)
{
    if (isNewWay(grmNotifications(), way))
        restartGuidance();
}
