#ifndef DTCP_H
#define DTCP_H

typedef void *Ptr;

typedef struct QUE_Elem {
    struct QUE_Elem *next;
    struct QUE_Elem *prev;
} QUE_Elem;
typedef QUE_Elem *QUE_Handle;

typedef struct {
    int unknown_0[4];
    int count;
} SEM_Obj;
typedef SEM_Obj *SEM_Handle;

typedef struct {
    int unknown_0[2];
    int period;
} PRD_Obj;
typedef PRD_Obj *PRD_Handle;

#define SYS_FOREVER ((unsigned)-1)

#define DTCP_QUEUE_LENGTH 32
#define DTCP_MESSAGE_DATA 152
#define DTCP_INSTANCES 2
#define DTCP_MAX_STREAMS_PER_INST 3
#define DTCP_PINS 7
#define DTCP_TIMERS 5
#define DTCP_MAPPINGS 32

typedef struct {
    unsigned char unknown_0;
    unsigned char unknown_1;
    unsigned short unknown_2;
    unsigned char label_high;
    unsigned char label_low;
    unsigned short function;
    unsigned char operation;
    unsigned char unknown_9;
    unsigned short size;
    unsigned char data[DTCP_MESSAGE_DATA];
} DtcpMessage;

typedef struct {
    int host_write;
    int dsp_write;
    int dsp_read;
    int host_read;
    DtcpMessage to_dsp[DTCP_QUEUE_LENGTH];
    DtcpMessage to_host[DTCP_QUEUE_LENGTH];
} DtcpShared;

typedef struct {
    unsigned words[2];
} DtcpBlock;

typedef struct {
    int second_block;
    int unknown_4;
    DtcpBlock key;
    int first_block;
    int unknown_14[4];
} M6Context;

typedef struct {
    unsigned char bytes[20];
} DtcpParams20;

typedef struct {
    unsigned char bytes[88];
} DtcpParams88;

typedef struct {
    unsigned char bytes[1024];
} DtcpTable;

typedef struct {
    unsigned char used;
    unsigned char channel;
    unsigned char pin;
    unsigned char enabled;
} DtcpMapping;

typedef struct {
    PRD_Handle prd;
    int instance;
    int argument;
    int busy;
} DtcpTimer;

typedef struct {
    int unknown_0[3];
    SEM_Handle command_sem;
    int unknown_10[5];
    QUE_Handle free_queue;
    QUE_Handle command_queue;
} DtcpCodec;

typedef struct {
    int unknown_0[23];
    DtcpShared *shared;
    SEM_Handle message_sem;
    unsigned flags;
    DtcpParams88 params_88;
    unsigned char *params_88_first;
    unsigned char *params_88_second;
    DtcpParams20 params_20;
    unsigned params_40[10];
    DtcpParams20 store;
    int table_size;
    DtcpTable table;
    DtcpMapping mappings[DTCP_MAPPINGS];
    int unknown_59c[3];
    int key_valid[3];
    int parity[DTCP_INSTANCES][DTCP_MAX_STREAMS_PER_INST];
    DtcpBlock stream_keys[DTCP_INSTANCES][DTCP_MAX_STREAMS_PER_INST];
    unsigned short stream_labels[DTCP_INSTANCES][DTCP_MAX_STREAMS_PER_INST];
    int unknown_608[4];
    M6Context ciphers[DTCP_PINS];
    DtcpBlock pin_keys[DTCP_PINS];
    DtcpTimer timers[DTCP_TIMERS];
    SEM_Handle unknown_79c;
    SEM_Handle unknown_7a0;
} Dtcp;

typedef struct {
    unsigned char data[136];
    int size;
    int type;
    int label;
} AkeMessage;

typedef struct {
    unsigned char operation;
    unsigned char unknown_1[7];
    unsigned short type;
} DtcpCommand;

typedef struct {
    unsigned char *surround_high;
    unsigned char *surround_low;
    short *surround;
    unsigned char *stereo_1_high;
    unsigned char *stereo_1_low;
    short *stereo_1;
    unsigned char *stereo_2_high;
    unsigned char *stereo_2_low;
    short *stereo_2;
    short *frames;
} MostOutput;

extern Dtcp dtcp_object;

#endif
