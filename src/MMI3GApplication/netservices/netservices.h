#ifndef NETSERVICES_H
#define NETSERVICES_H

typedef unsigned char byte;
typedef unsigned short word;

typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *previous;
    struct List *list;
} ListNode;

typedef struct List {
    ListNode *next;
    ListNode *previous;
    word lock;
    word count;
} List;

typedef struct {
    byte *data;
    word length;
    byte target[2];
    byte type;
    byte m_9;
} Message;

typedef struct {
    byte *data;
    word length;
    word m_6;
    byte source[2];
} ReceivedMessage;

typedef struct Buffer {
    ListNode node;
    word type;
    word m_14;
    byte *memory;
    Message message;
    int (*sent)(struct Buffer *buffer, int event);
    byte *data;
    byte *tail;
    word units;
    word dataLength;
    word tailLength;
    word m_50;
} Buffer;

typedef struct {
    void (*available)(void);
    int exhausted;
} BufferCallbacks;

typedef struct {
    void (*received)(Message *message);
    int (*rest)(Message *message);
    int (*filter)(Message *message);
    byte limit;
    int direct;
} ReceiveCallbacks;

typedef struct {
    int m_0;
    void (*received)(Buffer *buffer);
    void (*start)(void);
    int (*send)(Buffer *buffer, byte *tail, word tailLength);
    byte batch;
} TransmitCallbacks;

typedef struct {
    void (*m_0)(void);
    void (*restarted)(void);
    void (*failed)(void);
    int m_12;
    int m_16;
    int (*send)(Buffer *buffer, byte *tail, word tailLength);
} SupervisorCallbacks;

typedef struct Timer {
    void (*handler)(word argument);
    word argument;
    word left;
    word period;
    struct Timer *previous;
    struct Timer *next;
} Timer;

typedef struct {
    void (*wake)(void);
    void (*started)(void);
    int m_8;
    void (*report)(word code);
    void (*m_16)(void);
    word (*clock)(void);
    void (*timer)(word time);
    int m_28;
    int m_32;
    word interval;
    word m_38;
    byte m_40;
    byte rounds;
    SupervisorCallbacks supervisor;
    byte m_68;
    byte m_69;
    byte m_70;
    byte m_71;
    byte retries;
    int m_76[6];
    ReceiveCallbacks receive;
} NetConfig;

typedef struct {
    word events;
    word lastEvent;
    word changes;
    int m_8;
    word services;
    word lastService;
    word ready;
    word done;
    int initialised;
    int m_24;
    int mhpStarted;
    byte status;
    byte m_33[3];
    byte m_36;
    byte m_37[3];
    byte m_40[3];
    byte m_43;
    byte m_44;
    byte m_45;
    byte m_46;
    byte m_47[3];
    byte m_50[3];
    int mask;
    word m_60;
    word m_62;
    word tick;
    word lastTime;
    word elapsed;
    word nextTimeout;
    word timeLeft;
    Timer *timers;
    Timer first;
    Timer second;
    word m_120;
    NetConfig config;
    int suspended;
    int m_248;
} NetService;

extern NetService netService __asm__("d_09da5330");
extern BufferCallbacks *bufferCallbacks __asm__("d_09daa91c");

void lockEnter(word lock) __asm__("FUN_093724b8");
void lockLeave(word lock) __asm__("FUN_093724d8");

void listInit(List *list, word lock) __asm__("FUN_093bc4ac");
void listAppend(List *list, ListNode *node) __asm__("FUN_093bc2bc");
void listAppendLocked(List *list, Buffer *buffer) __asm__("FUN_093bc5e8");
void listPrepend(List *list, ListNode *node) __asm__("FUN_093bc62c");
void listPrependLocked(List *list, Buffer *buffer) __asm__("FUN_093bc650");
void listRemove(ListNode *node) __asm__("FUN_093bc694");
ListNode *listTakeFirst(List *list) __asm__("FUN_093bc6c0");
Buffer *listTakeFirstLocked(List *list) __asm__("FUN_093bc6e8");
void listInsertAfter(List *list, ListNode *position, ListNode *node) __asm__("FUN_093bc958");

byte *bufferData(Buffer *buffer) __asm__("FUN_093bc24c");
word bufferLength(Buffer *buffer) __asm__("FUN_093bc262");
void bufferReset(Buffer *buffer, word headroom) __asm__("FUN_093bc296");
void bufferFreeMemory(Buffer *buffer) __asm__("FUN_093bc2e0");
void bufferFree(Buffer *buffer) __asm__("FUN_093bc448");
void bufferPoolInit(BufferCallbacks *callbacks) __asm__("FUN_093bc4c8");
Buffer *bufferAllocate(word size, word headroom, byte type) __asm__("FUN_093bc72c");
Buffer *bufferAllocateMinimum(word size) __asm__("FUN_093bc8cc");
byte *bufferPush(Buffer *buffer, word size) __asm__("FUN_093bc8f0");
void bufferSkipData(Buffer *buffer) __asm__("FUN_093bc910");
word bufferTailLength(Buffer *buffer) __asm__("FUN_093bc930");
void bufferExhausted(void) __asm__("FUN_093bc97c");

void bufferRelease(Buffer *buffer) __asm__("FUN_093b6fb0");
Buffer *bufferObtain(word size) __asm__("FUN_093b6f80");

void receiveInit(ReceiveCallbacks *callbacks) __asm__("FUN_093b6c04");
void receiveSetEvent(word event) __asm__("FUN_093b6c70");
void receiveProcess(Buffer *buffer) __asm__("FUN_093b6d88");
void receiveQueue(Buffer *buffer) __asm__("FUN_093b6eb8");
void receiveService(void) __asm__("FUN_093b6f08");

Message *messageAllocate(word size) __asm__("FUN_093b6c90");
void messageSend(Message *message) __asm__("FUN_093b6cfc");
int messageSent(Buffer *buffer, int event) __asm__("FUN_093b6d18");

Buffer *transmitAllocate(word size, byte type) __asm__("FUN_093b6fec");
void transmitSetEvent(word event) __asm__("FUN_093b7054");
void transmitInit(TransmitCallbacks *callbacks) __asm__("FUN_093b7074");
void transmitDone(Buffer *buffer) __asm__("FUN_093b7110");
void transmitReceived(Buffer *buffer) __asm__("FUN_093b7160");
void transmitSend(Buffer *buffer, int (*sent)(Buffer *buffer, int event)) __asm__("FUN_093b7194");
void transmitService(void) __asm__("FUN_093b728c");

void serviceRequest(word service) __asm__("FUN_093b74ac");
void eventSet(word event, word lock, word *events, word service) __asm__("FUN_093b752c");
int eventTake(word lock, word *events, word *last, word lowest, word highest) __asm__("FUN_093b75a8");
void eventDispatch(word group, word event) __asm__("FUN_093b7668");

void timerAdd(Timer *timer, void (*handler)(word argument), word argument) __asm__("FUN_093b76dc");
void timerNotify(void) __asm__("FUN_093b7d58");
void timerControl(byte operation) __asm__("FUN_093b7d88");
void timerTick(void) __asm__("FUN_093b7f30");
void timerSet(Timer *timer, word time, int repeat) __asm__("FUN_093b7f48");

void netSetEvent(word event) __asm__("FUN_093b7648");
void netSetReady(byte kind, word parts) __asm__("FUN_093b7748");
int netIsReady(word parts) __asm__("FUN_093b7818");
void netReport(word code) __asm__("FUN_093b7858");
void netStartMhp(void) __asm__("FUN_093b78c8");
void netFill(byte *output, byte value, int count) __asm__("FUN_093b78f4");
int netReset(void) __asm__("FUN_093b7918");
void netInit(void) __asm__("FUN_093b7a10");
byte netStatus(void) __asm__("FUN_093b7c88");
NetConfig *netDefaults(void) __asm__("FUN_093b7cbc");
void netStatusChanged(void) __asm__("FUN_093b7d20");
void netRun(void) __asm__("FUN_093b7f9c");

void supervisorInit(SupervisorCallbacks *callbacks, byte *retries, int *m_76, ReceiveCallbacks *receive) __asm__("FUN_093b827c");
void supervisorService(void) __asm__("FUN_093b833c");
void supervisorSetEvent(word event) __asm__("FUN_093b84bc");
void supervisorStart(void) __asm__("FUN_093b84dc");
void supervisorEvent(word event) __asm__("FUN_093b84f4");
void supervisorReceived(Buffer *buffer) __asm__("FUN_093b853c");

#endif
