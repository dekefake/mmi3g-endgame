#ifndef MONITOR_TEST_CODEC_H
#define MONITOR_TEST_CODEC_H

#include "codec.h"

#define TEST_BLOCK_SIZE 2048
#define TEST_DIGEST_SIZE 16
#define TEST_DATA_SIZE (TEST_BLOCK_SIZE - TEST_DIGEST_SIZE)
#define TEST_COMMAND_COUNT 10

typedef struct HostMessage {
    U16 type;
    U16 sequence;
    U32 handle;
    U32 value;
    U32 unknown_12;
    U32 cookie;
    U32 unknown_20[7];
} HostMessage;

typedef struct TSK_Attrs {
    Int priority;
    Ptr stack;
    Uns stacksize;
    Int stackseg;
    Ptr environ;
    char *name;
    Bool exitflag;
} TSK_Attrs;

typedef struct SEM_Attrs {
    Int type;
    char *name;
} SEM_Attrs;

typedef struct TestDecoder {
    Codec codec;
    U8 unknown_504[10];
    U16 flush;
    U16 unknown_516;
    U8 *output;
    U32 output_size;
    U64 position;
    U8 unknown_536[16];
} TestDecoder;

typedef struct TestEncoder {
    Codec codec;
    U8 unknown_504[8];
    int started;
    U8 unknown_516[48];
    U8 *file_buffer;
} TestEncoder;

extern int heap_system;
extern int heap_video;
extern int heap_bitstream;

extern TSK_Attrs var_8081cd48;
extern SEM_Attrs var_8081d2d0;
extern SEM_Obj var_8081cd84;
extern U8 var_80817788[];

extern Ptr fn_80977260(void (*function)(), TSK_Attrs *attrs, ...);
extern Int fn_80978604(Ptr task, Int priority);
extern void fn_80978c60(Ptr task);
extern SEM_Handle fn_8097a260(Int count, SEM_Attrs *attrs);
extern void fn_8097aee0(SEM_Handle sem);
extern QUE_Handle fn_8097ad80(Ptr attrs);
extern Bool MEM_free(Int segment, Ptr address, Uns size);

extern Ptr nv_mem_calloc(U32 segment, U32 size, U32 align);
extern Bool nv_mem_free(U32 segment, Ptr address, U32 size);
extern int host_queue_write(void *queue, HostMessage *message);
extern void ts_sleep(U32 ticks);
extern U32 ts_interrupts_disable(void);
extern void ts_interrupts_restore(U32 state);
extern void md5_digest(const U8 *data, U32 size, U8 *digest);
extern TransferChannel *transfer_scheduler_channel_find(void *scheduler, U32 stream_id);
extern int transfer_scheduler_channel_set_callback(TransferChannel *channel, QUE_Handle free, QUE_Handle pending);

#endif
