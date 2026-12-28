/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
/* asmtree-syms: memcpy=0x08049910 memset=0x0804b7cc */
extern "C" void *memcpy(void *to, const void *from, unsigned int size);
extern "C" void *memset(void *to, int value, unsigned int size);

struct SSpdPosition {
    char m_0[24];
    short m_heading;
    char m_1a[34];
    int m_nextWay;
    char m_40[76];
    int m_way;
};
struct CSpdSender {
    int m_count;
    int m_size;
    char m_bytes[512];
    short m_id;
    int m_way;
    int m_nextWay;
    short m_heading;
};

struct SSpdData {
    int m_id;
    int m_size;
    char m_bytes[512];
};

struct SSpdMessage {
    int m_0;
    int m_kind;
    int m_8;
    union {
        SSpdData m_data;
        char m_content[2052];
    };
};

struct SMostConnection {
    int m_0[5];
    int m_isOpen;
};

extern int infoTrace[] __asm__("d_09cb7b44");
extern const char s_dataSent[] __asm__("s_0946735c");
extern const char s_sendError[] __asm__("s_0946737c");
extern const char s_notSent[] __asm__("s_09467398");

void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
SMostConnection *mostConnection() __asm__("FUN_081fcbac");
int sendMost(SMostConnection *connection, const SSpdMessage *message, int size, int flags) __asm__("FUN_08ea1938");
void startWay(CSpdSender *self, short heading, int way, int nextWay, int mode) __asm__("FUN_082c182c");
void addHeading(CSpdSender *self, short heading) __asm__("FUN_082c1858");
void sendData(CSpdSender *self) __asm__("FUN_082c18ac");

void updateWay(CSpdSender *self, const SSpdPosition *position, int mode) __asm__("FUN_082c1968");

void updateWay(CSpdSender *self, const SSpdPosition *position, int mode)
{
    int way = position->m_way;
    int nextWay = position->m_nextWay;
    if (way != self->m_way || nextWay != self->m_nextWay || position->m_heading != self->m_heading) {
        self->m_way = way;
        self->m_nextWay = nextWay;
        self->m_heading = position->m_heading;
        startWay(self, position->m_heading, way & ~0x8001, nextWay & ~0x8001, mode);
    } else if (self->m_count) {
        return;
    }
    addHeading(self, position->m_heading);
    self->m_count++;
    sendData(self);
}

void sendData(CSpdSender *self)
{
    SSpdMessage message;
    message.m_kind = 266;
    message.m_0 = 0;
    message.m_8 = 0;
    SMostConnection *connection = mostConnection();
    if (connection && connection->m_isOpen) {
        memset(&message.m_data, 0, sizeof(SSpdData));
        message.m_data.m_id = self->m_id;
        message.m_data.m_size = self->m_size;
        memcpy(message.m_data.m_bytes, self->m_bytes, self->m_size);
        int result = sendMost(connection, &message, sizeof(message), 0);
        if (result >= 0)
            rgTrace(infoTrace, s_dataSent, self->m_size, result);
        else
            rgTrace(infoTrace, s_sendError, result);
    } else {
        rgTrace(infoTrace, s_notSent);
    }
}
