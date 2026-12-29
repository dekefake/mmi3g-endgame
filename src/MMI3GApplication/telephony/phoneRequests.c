/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct ReceiverClass;
struct Receiver;
struct PhoneClass;
struct Phone;
struct Settings;

struct Trace {
    int m_module;
};

struct Decoder {
    char m_pad0[4];
    int m_size;
    char m_text[8];
    char m_charset;
};

struct ReceiverClass {
    char m_pad0[188];
    int (*m_report)();
};

struct Receiver {
    struct ReceiverClass *m_class;
};

struct Presenter {
    char m_pad0[316];
    struct Receiver *m_receiver;
    char m_pad140[44];
    int m_isOpen;
    char m_pad170[1];
    unsigned char m_first;
    char m_data[4];
};

struct Submit {
    char m_pad0[4];
    char m_text[4];
    int m_state;
};

struct Triple {
    char m_name[4];
    char m_number[4];
    char m_network[4];
    int m_kind;
    int m_index;
};

struct PhoneClass {
    char m_pad0[380];
    int (*m_dial)();
};

struct Phone {
    struct PhoneClass *m_class;
};

struct Session {
    char m_pad0[24];
    int m_isConnected;
    char m_pad1c[4];
    struct Phone *m_phone;
};

struct Receive {
    char m_pad0[336];
    void *m_file;
    char m_pad154[112];
    int m_end;
    int m_left;
    int m_missing;
    int m_requested;
    char m_pad1d4[4];
    int m_position;
};

struct Settings {
    char m_pad0[1156];
    char m_answers[4];
    char m_pad488[2300];
    char m_storage[4];
};

struct Handler {
    char m_pad0[8];
    struct Settings *m_settings;
};

struct Player {
    char m_pad0[272];
    void *m_configuration;
};

struct Clock {
    char m_pad0[532];
    void *m_timer;
};

struct TimerEvent {
    char m_pad0[20];
    int m_timer;
};

extern char traceReceive[] __asm__("d_09cfd0f4");
extern char textReceived[] __asm__("s_096604ec");
extern char traceSession[] __asm__("d_09d78330");

void *allocate(int size) __asm__("FUN_0807e738");
void constructPlayer(void *player, void *setup, void *configuration) __asm__("FUN_0854dbe0");
int isTimer(int id, void *timer) __asm__("FUN_080949b0");
void checkLocalTime(struct Clock *clock) __asm__("FUN_08553328");
void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
void traceLog(struct Trace *trace, const char *format, ...) __asm__("FUN_08079ddc");
void appendData(void *file, int data, int size) __asm__("FUN_0882ffe4");
void requestWrite(char *storage, int nameSpace, int key, int unused, int value) __asm__("FUN_08588fe0");
int answerSettings(char *answers) __asm__("FUN_08998a28");
int decodeText(void *target, const char *source) __asm__("FUN_0832a8b4");
void *copyMemory(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
int decodeOctets(int size, void *octets, const char *text) __asm__("FUN_08f77c10");
int assignString(void *target, const void *source) __asm__("FUN_080641d0");

void *createPlayer(struct Player *player, void *setup) __asm__("FUN_08546bdc");
void onTimer(struct Clock *clock, const struct TimerEvent *event) __asm__("FUN_085534c4");
void onDataReceived(struct Receive *receive, int data, int size, int left) __asm__("FUN_08830e9c");
int saveSettings(struct Handler *handler) __asm__("FUN_0899a054");
int decodeMessage(struct Decoder *decoder, void *text, char *charset) __asm__("FUN_08f77a34");
int reportMessage(struct Presenter *presenter, int first, int second, int third, int fourth) __asm__("FUN_08f785cc");
int storeMessage(struct Presenter *presenter, int size, const char *data) __asm__("FUN_08f78610");
int decodeSubmit(struct Submit *submit, int size, void *octets) __asm__("FUN_08f791ac");
struct Triple *assignTriple(struct Triple *target, const struct Triple *source) __asm__("FUN_08f7bf68");
int dialNumber(struct Session *session, int first, int second, int third, int fourth, int number) __asm__("FUN_08fbc8ac");

void *createPlayer(struct Player *player, void *setup)
{
    void *result = allocate(600);
    if (result)
        constructPlayer(result, setup, player->m_configuration);
    return result;
}

void onTimer(struct Clock *clock, const struct TimerEvent *event)
{
    if (isTimer(event->m_timer, clock->m_timer))
        checkLocalTime(clock);
}

void onDataReceived(struct Receive *receive, int data, int size, int left)
{
    struct Trace trace;
    int count;
    traceEnter(&trace, traceReceive);
    traceLog(&trace, textReceived, size, receive->m_requested);
    receive->m_left = size;
    receive->m_position = data;
    receive->m_end = left + size;
    count = (unsigned)receive->m_requested >= (unsigned)size ? size : receive->m_requested;
    receive->m_missing -= count;
    receive->m_left -= count;
    appendData(receive->m_file, receive->m_position, count);
    receive->m_position += count;
    traceLeave(&trace);
}

int saveSettings(struct Handler *handler)
{
    requestWrite(handler->m_settings->m_storage, 0, 0x20627, 0, 1);
    return answerSettings(handler->m_settings->m_answers);
}

int decodeMessage(struct Decoder *decoder, void *text, char *charset)
{
    if (decoder->m_size) {
        decodeText(text, decoder->m_text);
        *charset = decoder->m_charset;
    }
    return decoder->m_size;
}

int reportMessage(struct Presenter *presenter, int first, int second, int third, int fourth)
{
    return presenter->m_receiver->m_class->m_report(presenter->m_receiver, first, second, third, fourth);
}

int storeMessage(struct Presenter *presenter, int size, const char *data)
{
    int result = 0;
    if (data && size && presenter->m_isOpen) {
        presenter->m_first = data[0];
        copyMemory(presenter->m_data, data + 1, size - 1);
        result = presenter->m_first + 1;
    } else {
        presenter->m_first = 0;
    }
    return result;
}

int decodeSubmit(struct Submit *submit, int size, void *octets)
{
    int result = 0;
    if (submit->m_state == 3)
        result = decodeOctets(size, octets, submit->m_text);
    return result;
}

struct Triple *assignTriple(struct Triple *target, const struct Triple *source)
{
    if (source != target) {
        assignString(target->m_name, source->m_name);
        assignString(target->m_number, source->m_number);
        assignString(target->m_network, source->m_network);
        target->m_kind = source->m_kind;
        target->m_index = source->m_index;
    }
    return target;
}

int dialNumber(struct Session *session, int first, int second, int third, int fourth, int number)
{
    struct Trace trace;
    traceEnter(&trace, traceSession);
    if (session->m_isConnected && session->m_phone)
        session->m_phone->m_class->m_dial(session->m_phone, 0, 0, 2, number);
    traceLeave(&trace);
    return 1;
}
