/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHBTraceMessageC1Eiij=0x08050d38 _ZN15CHBTraceMessageD1Ev=0x08050d1c */
#include "CHBTraceStream.h"

extern "C" int fprintf(void *file, const char *format, ...);

extern const char unknownCommandFormat[] __asm__("s_08076d84") = "Unknown command %d:%d\n";
extern char standardError[] __asm__("_Stderr");

class CHBTraceRequest {
public:
    void readShort(unsigned short &value) __asm__("FUN_08052508");

    unsigned char m_type;
    int m_value;
    int m_8;
    char m_payload[24];
};

struct CHBTraceRecord;
typedef void (*CHBTraceWriter)(CHBTraceRecord *record);
void hbTraceToNowhere(CHBTraceRecord *record) __asm__("FUN_08051af8");

struct CHBTraceSink {
    CHBTraceWriter m_write;
    const char *m_name;
};

class CHBTraceInfoRegistry {
public:
    void setSinks(unsigned short index, unsigned char sinks) __asm__("FUN_08050f94");
    void setBinaryLevel(unsigned first, unsigned last, unsigned char level) __asm__("FUN_0805ddd4");
    void setTextLevel(unsigned first, unsigned last, unsigned char level) __asm__("FUN_0805de18");

    int m_0[5];
    int m_enabled;
};

class CHBTraceCommandRegistry {
public:
    int count() const __asm__("FUN_08052b7c");
    int run(unsigned short call, unsigned short index, char *payload) __asm__("FUN_08052ca0");
};

class CHBTracer {
public:
    void sendVersion() __asm__("FUN_0805139c");
    void savePersistent() __asm__("FUN_080514e0");
    void killPersistent() __asm__("FUN_0805152c");
    void runCommand(CHBTraceRequest &request) __asm__("FUN_0805160c");
    void sendCommands() __asm__("FUN_08051774");
    void sendInfos() __asm__("FUN_08051b90");
    void sendClient() __asm__("FUN_08051d14");
    void applyArguments() __asm__("FUN_08051f20");
    void control(int type, unsigned value) __asm__("FUN_08051ff0");
    void send(CHBTraceMessage *message) __asm__("FUN_08050f64");

    char *m_name;
    int m_process;
    int m_link;
    unsigned short m_version[3];
    CHBTraceSink m_sinks[4];
    CHBTraceInfoRegistry *m_infos;
    CHBTraceCommandRegistry *m_commands;
};

static inline void setLength(CHBTraceMessage &message)
{
    unsigned short length = message.m_stream.m_size;
    message.m_header[2] = length;
    message.m_header[3] = length >> 8;
}

void CHBTracer::runCommand(CHBTraceRequest &request)
{
    unsigned short index = 0;
    request.readShort(index);
    if (index < m_commands->count()) {
        unsigned short call = 0;
        request.readShort(call);
        int result = m_commands->run(call, index, request.m_payload);
        CHBTraceMessage message(30, 0, 0);
        CHBTraceStream &stream = message.m_stream;
        stream.writeLong(m_process);
        stream.writeLong(index);
        stream.writeShort(call);
        stream.writeShort(0);
        stream.writeLong(result);
        unsigned short length = stream.m_size;
        message.m_header[2] = length;
        message.m_header[3] = length >> 8;
        send(&message);
    }
}

void CHBTracer::control(int type, unsigned value)
{
    switch (type) {
    case 1:
        sendClient();
        break;
    case 4:
        m_infos->m_enabled = value != 0;
        break;
    case 2:
        sendInfos();
        break;
    case 3:
        m_infos->setSinks(value, value >> 16);
        break;
    case 11: {
        short first = value;
        unsigned short range = value >> 16;
        m_infos->setTextLevel(first, first + (range >> 8) - 1, range);
        break;
    }
    case 14: {
        unsigned short index = value;
        m_infos->setBinaryLevel(index, index, value >> 16);
        break;
    }
    case 15: {
        short first = value;
        unsigned short range = value >> 16;
        m_infos->setBinaryLevel(first, first + (range >> 8) - 1, range);
        break;
    }
    case 7:
        sendVersion();
        break;
    case 8:
        sendCommands();
        break;
    case 16: {
        CHBTraceMessage message(45, 0, 0);
        message.m_stream.writeLong(m_process);
        int i = 0;
        for (unsigned char bit = 1; bit <= 8; bit <<= 1) {
            if (m_sinks[i].m_write && m_sinks[i].m_write != hbTraceToNowhere) {
                message.m_stream.writeByte(bit);
                message.m_stream.writeString(m_sinks[i].m_name, 400 - message.m_stream.m_size, 0);
            }
            i++;
        }
        setLength(message);
        send(&message);
        break;
    }
    case 13:
        switch (value) {
        case 0:
            savePersistent();
            break;
        case 1:
            killPersistent();
            break;
        }
        break;
    case 17:
        applyArguments();
        break;
    default:
        fprintf(standardError, unknownCommandFormat, type, value);
        break;
    }
}
