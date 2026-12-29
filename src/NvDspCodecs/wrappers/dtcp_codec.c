#include <string.h>
#include "codec.h"

#define DTCP_COMMANDS 10
#define DTCP_QUEUE_LENGTH 32
#define DTCP_STACK_SIZE 10240
#define DTCP_CREATE 0xd400
#define DTCP_DELETE 0xd401
#define DTCP_PARAMS 0x9421
#define DTCP_MESSAGE 0x9422
#define DTCP_REPLY 0x1400
#define DTCP_REPLY_CREATED 128
#define DTCP_REPLY_DELETED 1
#define DTCP_COMMAND_PARAMS 33
#define QUEUE_FULL_WAIT 20

typedef struct {
    int host_write;
    int dsp_write;
    int dsp_read;
    int host_read;
    unsigned char messages[2 * DTCP_QUEUE_LENGTH][164];
} DtcpShared;

typedef struct {
    void *prd;
    int instance;
    int argument;
    int busy;
} DtcpTimer;

typedef struct {
    CodecTask task;
    unsigned host_address;
    DtcpShared *shared;
    SEM_Handle message_sem;
    unsigned unknown_100[442];
    DtcpTimer timers[5];
    SEM_Handle params_sem;
    SEM_Handle command_sem;
} Dtcp;

extern TSK_Attrs TSK_ATTRS;
extern SEM_Attrs var_8081d2d0;
extern char var_8081cd84[];
extern Dtcp dtcp_object;
extern char var_80481420[];
extern char var_80481440[];
extern char var_80481460[];
extern char var_80481480[];
extern char var_804814a0[];

extern int SEM_pend(SEM_Handle semaphore, unsigned timeout);
extern void SEM_post(SEM_Handle semaphore);
extern SEM_Handle fn_8097a260(int count, SEM_Attrs *attrs);
extern void fn_8097aee0(SEM_Handle semaphore);
extern QUE_Handle fn_8097ad80(void *attrs);
extern void *QUE_get(QUE_Handle queue);
extern void QUE_put(QUE_Handle queue, void *element);
extern TSK_Handle TSK_create(void (*function)(), TSK_Attrs *attrs, ...);
extern void fn_80978604(TSK_Handle task, int priority);
extern void fn_80978c60(TSK_Handle task);
extern int host_queue_write(void *queue, HostMessage *message);
extern void dtcp_task();

int dtcp_message_handler(CodecTask *task, HostMessage *message);

int dtcp_init(CodecTask **task)
{
    Dtcp *dtcp = &dtcp_object;

    memset(dtcp, 0, sizeof(Dtcp));
    dtcp->task.handler = dtcp_message_handler;
    dtcp->timers[0].prd = var_80481420;
    dtcp->timers[1].prd = var_80481440;
    dtcp->timers[2].prd = var_80481460;
    dtcp->timers[3].prd = var_80481480;
    dtcp->timers[4].prd = var_804814a0;
    *task = &dtcp->task;
    return 0;
}

int dtcp_exit(CodecTask *task)
{
    Dtcp *dtcp = (Dtcp *)task;

    memset(dtcp, 0, sizeof(Dtcp));
    return 0;
}

int dtcp_send_reply(Dtcp *dtcp, unsigned short type, unsigned arg0, unsigned arg1)
{
    HostMessage message;

    SEM_pend(dtcp->command_sem, ~0u);
    message.stream = dtcp->task.stream;
    message.type = DTCP_REPLY | type;
    message.args[0] = arg0;
    message.args[1] = arg1;
    message.cookie = (void *)dtcp->host_address;
    while (host_queue_write(dtcp->task.host_queue, &message))
        SEM_pend(var_8081cd84, QUEUE_FULL_WAIT);
    return 0;
}

int dtcp_create(Dtcp *dtcp, HostMessage *message)
{
    CodecTask *task = &dtcp->task;
    CodecCommand *command;
    int i;
    TSK_Attrs task_attrs = TSK_ATTRS;
    SEM_Attrs sem_attrs = var_8081d2d0;

    dtcp->host_address = (unsigned)message->cookie;
    dtcp->shared = nv_mem_calloc(heap_bitstream, sizeof(DtcpShared), 4);
    if (dtcp->shared == 0)
        return 1;
    dtcp->shared->host_write = 0;
    dtcp->shared->dsp_write = 0;
    nv_cache_wbinv(dtcp->shared, 8);
    dtcp->shared->dsp_read = DTCP_QUEUE_LENGTH - 1;
    dtcp->shared->host_read = DTCP_QUEUE_LENGTH - 1;
    nv_cache_wbinv(&dtcp->shared->dsp_read, 8);
    sem_attrs.name = "DTCPQ_SEM";
    dtcp->message_sem = fn_8097a260(1, &sem_attrs);
    if (dtcp->message_sem == 0) {
        MEM_free(heap_bitstream, dtcp->shared, sizeof(DtcpShared));
        return 1;
    }
    sem_attrs.name = "DTCPPARAMS_SEM";
    dtcp->params_sem = fn_8097a260(1, &sem_attrs);
    if (dtcp->params_sem == 0) {
        fn_8097aee0(dtcp->message_sem);
        MEM_free(heap_bitstream, dtcp->shared, sizeof(DtcpShared));
        return 1;
    }
    sem_attrs.name = "DTCPMSG_SEM";
    dtcp->command_sem = fn_8097a260(1, &sem_attrs);
    if (dtcp->command_sem == 0) {
        fn_8097aee0(dtcp->params_sem);
        fn_8097aee0(dtcp->message_sem);
        MEM_free(heap_bitstream, dtcp->shared, sizeof(DtcpShared));
        return 1;
    }
    sem_attrs.name = "MON2CODEC_DTCP_SEM";
    task->semaphore = fn_8097a260(0, &sem_attrs);
    if (task->semaphore == 0) {
        fn_8097aee0(dtcp->command_sem);
        fn_8097aee0(dtcp->params_sem);
        fn_8097aee0(dtcp->message_sem);
        MEM_free(heap_bitstream, dtcp->shared, sizeof(DtcpShared));
        return 1;
    }
    task->pending_commands = fn_8097ad80(0);
    task->free_commands = fn_8097ad80(0);
    command = task->commands = nv_mem_calloc(heap_system, DTCP_COMMANDS * sizeof(CodecCommand), 4);
    for (i = 0; i < DTCP_COMMANDS; command++, i++)
        QUE_put(task->free_commands, command);
    task_attrs.stacksize = DTCP_STACK_SIZE;
    task_attrs.stackseg = heap_system;
    task_attrs.name = "DTCP_TSK";
    task->handle = TSK_create(dtcp_task, &task_attrs, dtcp);
    if (task->handle == 0) {
        MEM_free(heap_system, task->commands, DTCP_COMMANDS * sizeof(CodecCommand));
        MEM_free(0, task->free_commands, sizeof(QUE_Elem));
        MEM_free(0, task->pending_commands, sizeof(QUE_Elem));
        fn_8097aee0(task->semaphore);
        fn_8097aee0(dtcp->command_sem);
        fn_8097aee0(dtcp->params_sem);
        fn_8097aee0(dtcp->message_sem);
        MEM_free(heap_bitstream, dtcp->shared, sizeof(DtcpShared));
        return 1;
    }
    fn_80978604(task->handle, 5);
    dtcp_send_reply(dtcp, DTCP_REPLY_CREATED, (unsigned)dtcp->shared, 164);
    return 0;
}

int dtcp_post_command(CodecTask *task, HostMessage *message, unsigned short type)
{
    CodecCommand *command;

    if (!(task->free_commands->next == task->free_commands)) {
        command = QUE_get(task->free_commands);
        command->message.type = type;
        command->message.args[0] = message->args[0];
        command->message.args[1] = message->args[1];
        QUE_put(task->pending_commands, command);
    }
    SEM_post(task->semaphore);
    return 0;
}

int dtcp_delete(Dtcp *dtcp)
{
    CodecTask *task = &dtcp->task;

    fn_80978c60(task->handle);
    MEM_free(heap_system, task->commands, DTCP_COMMANDS * sizeof(CodecCommand));
    MEM_free(0, task->free_commands, sizeof(QUE_Elem));
    MEM_free(0, task->pending_commands, sizeof(QUE_Elem));
    fn_8097aee0(task->semaphore);
    fn_8097aee0(dtcp->command_sem);
    fn_8097aee0(dtcp->params_sem);
    fn_8097aee0(dtcp->message_sem);
    MEM_free(heap_bitstream, dtcp->shared, sizeof(DtcpShared));
    return dtcp_send_reply(dtcp, DTCP_REPLY_DELETED, 0, 0);
}

int dtcp_message_handler(CodecTask *task, HostMessage *message)
{
    Dtcp *dtcp = (Dtcp *)task;

    switch (message->type) {
    case DTCP_CREATE:
        return dtcp_create(dtcp, message);
    case DTCP_PARAMS:
        return dtcp_post_command(task, message, DTCP_COMMAND_PARAMS);
    case DTCP_MESSAGE:
        SEM_post(dtcp->command_sem);
        return 0;
    case DTCP_DELETE:
        return dtcp_delete(dtcp);
    default:
        return 1;
    }
}
