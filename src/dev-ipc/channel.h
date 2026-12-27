#ifndef CHANNEL_H
#define CHANNEL_H

struct channel;
struct client;
#define IOFUNC_ATTR_T struct channel
#define IOFUNC_OCB_T struct client
#include <sys/iofunc.h>
#include <sys/dispatch.h>
#include "list.h"
#include "queue.h"
#include "strbuf.h"

#define DEBUG_CHANNEL 0xff
#define READERS 20
#define MESSAGES 16

enum {
    MODE_WAIT = 0,
    MODE_NOWAIT = 2
};

enum {
    REPLY_NONE = 0,
    REPLY_SENT = 2
};

typedef struct ipc_msg {
    unsigned char len;
    unsigned char channel;
    unsigned char data[0xfe];
    int reply;
    int rcvid;
} ipc_msg_t;

typedef struct client {
    iofunc_ocb_t hdr;
    int reader;
    int rcvid;
    int nbytes;
    strbuf_t text;
    unsigned char mode;
} client_t;

typedef struct channel {
    iofunc_attr_t attr;
    iofunc_notify_t notify[3];
    unsigned char priority;
    unsigned id;
    int pulseCode;
    int clientsCode;
    queue_t *rxQueue;
    queue_t *txQueue;
    int txReader;
    list_t *clients;
    unsigned char clientCount;
    unsigned char rxOn;
    unsigned char txOn;
    char name[100];
    int resmgrId;
    unsigned char trace;
    char dump[100];
} channel_t;

int commIsOn(void);
void commOn(void);
void commOff(void);
int channelCreate(void);
void channelDestroy(void);
void channelLock(void);
void channelUnlock(void);
channel_t *channelGet(unsigned id);
void channelSetClients(channel_t *ch, unsigned char count);
void handlerWake(unsigned char data);

int channelNotify(channel_t *ch);
void channelReply(int reply, int rcvid, int status);
int channelFlagWatchdog(unsigned char which);
void channelCommand(const char *name, const char *args, void *data);
int resmgrRun(void);

#endif
