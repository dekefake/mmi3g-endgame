/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
enum { EVENT_RECEIVE = 12, EVENT_REPLY, ERROR_TRACE_FULL = 48, TRACE_USER_EVENT = 1073741854 };

struct SHBTraceRecord {
    int m_message;
    int m_receiver;
    int m_sender;
};

struct CHBMessage {
    int m_0[7];
    int m_id;
    unsigned short m_sequence;
    int m_36[2];
    int m_sender;
    int m_receiver;
};

struct SHBMessageId {
    int m_id;
    unsigned short m_sequence;
};

struct CHBConnection {
    int m_0[8];
    int m_sender;
    int m_receiver;
};

extern int isKernelTraceEnabled __asm__("d_09a31820");

int traceEvent(int kind, int code, int value, int state) __asm__("FUN_0804b9c4");
int lastSystemError() __asm__("FUN_08081b5c");
void writeTraceEvent(int event, const void *data, unsigned size) __asm__("FUN_0807f834");
int traceUserEvent(int code, int value, int state) __asm__("FUN_0807f7ac");
void traceReceive(const CHBMessage *message) __asm__("FUN_0806ffa0");
void traceReply(const CHBConnection *connection, const SHBMessageId *id) __asm__("FUN_0806ffe4");

void traceReceive(const CHBMessage *message)
{
    if (isKernelTraceEnabled) {
        SHBTraceRecord record;
        record.m_message = message->m_sequence | message->m_id << 16;
        record.m_receiver = message->m_receiver;
        record.m_sender = message->m_sender;
        writeTraceEvent(EVENT_RECEIVE, &record, sizeof(record));
    }
}

void traceReply(const CHBConnection *connection, const SHBMessageId *id)
{
    if (isKernelTraceEnabled) {
        SHBTraceRecord record;
        record.m_message = id->m_sequence | id->m_id << 16;
        record.m_receiver = connection->m_receiver;
        record.m_sender = connection->m_sender;
        writeTraceEvent(EVENT_REPLY, &record, sizeof(record));
    }
}

int traceUserEvent(int code, int value, int state)
{
    return traceEvent(TRACE_USER_EVENT, code, value, state) != -1 || lastSystemError() == ERROR_TRACE_FULL;
}
