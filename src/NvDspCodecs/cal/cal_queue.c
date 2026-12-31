#include <string.h>
#include "cal_component.h"

extern const CalCommand cal_empty_command;
extern const CalCommand cal_fill_command;

int cal_next_command(CalPrivate *cal)
{
    if (cal->command_queue.handle->fxns->algControl(cal->command_queue.handle, BUF_NEXT_SHOWN, &cal->command_queue.status) == -1) {
        cal->command.type = 0;
        return 0;
    }
    cal->command = *(CalCommand *)cal->command_queue.result.buffer;
    cal->command_index = cal->command_queue.result.index;
    cal->command_queue.request.index = cal->command_index;
    return cal->command_queue.handle->fxns->algControl(cal->command_queue.handle, BUF_RELEASE, &cal->command_queue.status);
}

void cal_run_commands(OMX_HANDLETYPE component)
{
    CalPrivate *cal = component->pComponentPrivate;
    int port;

    cal_next_command(cal);
    fn_8093d948(&cal->codec);
    switch (cal->command.type) {
    case CAL_COMMAND_STATE:
        if (cal->command.argument.parameter == cal->state)
            cal->callbacks.EventHandler(component, component->pApplicationPrivate, OMX_EventError, (int)OMX_ErrorSameState, 0, 0);
        else if (cal->state == OMX_StateInvalid)
            cal->callbacks.EventHandler(component, component->pApplicationPrivate, OMX_EventError, (int)OMX_ErrorInvalidState, 0, 0);
        else if (cal_flush(component, cal->command.argument.parameter) != OMX_ErrorNone)
            cal->callbacks.EventHandler(component, component->pApplicationPrivate, OMX_EventError,
                                        (int)OMX_ErrorIncorrectStateTransition, 0, 0);
        else
            cal->callbacks.EventHandler(component, component->pApplicationPrivate, OMX_EventCmdComplete, OMX_CommandStateSet,
                                        *(int *)component->pComponentPrivate, 0);
        break;
    case CAL_COMMAND_FLUSH:
        port = cal->command.argument.parameter;
        if (port == -1)
            cal_dequeue_buffers(cal, cal->port_param.nStartPortNumber,
                                cal->port_param.nStartPortNumber + cal->port_param.nPorts);
        else
            cal_dequeue_buffers(cal, port, port);
        cal->callbacks.EventHandler(component, component->pApplicationPrivate, OMX_EventCmdComplete, OMX_CommandFlush,
                                    cal->command.argument.parameter, 0);
        break;
    case CAL_COMMAND_INPUT:
        cal_process_input(cal);
        fn_8093c48c(cal);
        break;
    case CAL_COMMAND_OUTPUT:
        fn_8093c48c(cal);
        break;
    }
    if (cal->unknown_848 == 0) {
        cal_process_input(cal);
        fn_8093c48c(cal);
    }
    fn_8093d94c(&cal->codec);
}

int cal_empty_this_buffer(OMX_HANDLETYPE component, OMX_BUFFERHEADERTYPE *buffer)
{
    CalPrivate *cal = component->pComponentPrivate;
    CalCommand command;

    if (cal_queue_put(&cal->input_queue, &buffer, sizeof(buffer)) == 1)
        return 0x40000000;
    if (cal->unknown_848 == 1) {
        command = cal_empty_command;
        command.type = CAL_COMMAND_INPUT;
        command.argument.buffer = buffer;
        if (cal_queue_put(&cal->command_queue, &command, sizeof(command)) == 1)
            return 0x40000000;
        cal_run_commands(component);
    }
    return OMX_ErrorNone;
}

int cal_queue_put(CalQueue *queue, void *item, int size)
{
    if (queue->handle->fxns->algControl(queue->handle, BUF_FIND_FREE, &queue->status) == -1)
        return 1;
    memcpy(queue->result.buffer, item, size);
    queue->request.index = queue->result.index;
    queue->request.references = 0;
    queue->handle->fxns->algControl(queue->handle, BUF_SHOW, &queue->status);
    queue->handle->fxns->algControl(queue->handle, BUF_QUEUE, &queue->status);
    return 0;
}

int cal_fill_this_buffer(OMX_HANDLETYPE component, OMX_BUFFERHEADERTYPE *buffer)
{
    CalPrivate *cal = component->pComponentPrivate;
    CalCommand command;

    if (cal_queue_put(&cal->output_queue, &buffer, sizeof(buffer)) == 1)
        return 0x40000000;
    if (cal->unknown_848 == 1) {
        command = cal_fill_command;
        command.type = CAL_COMMAND_OUTPUT;
        command.argument.buffer = buffer;
        if (cal_queue_put(&cal->command_queue, &command, sizeof(command)) == 1)
            return 0x40000000;
        cal_run_commands(component);
    }
    return OMX_ErrorNone;
}

void cal_dequeue_buffers(CalPrivate *cal, unsigned first, unsigned last)
{
    unsigned port;
    CalQueue *queue;
    OMX_BUFFERHEADERTYPE *buffer;

    for (port = first; port <= last; port++) {
        if (port == CAL_INPUT_PORT) {
            queue = &cal->input_queue;
        } else if (port == CAL_OUTPUT_PORT) {
            queue = &cal->output_queue;
            cal->resources.unknown_39 = 0;
        }
        while (queue->handle->fxns->algControl(queue->handle, BUF_NEXT_SHOWN, &queue->status) != -1) {
            queue->request.index = queue->result.index;
            buffer = *(OMX_BUFFERHEADERTYPE **)queue->result.buffer;
            queue->handle->fxns->algControl(queue->handle, BUF_RELEASE, &queue->status);
            if (port == CAL_INPUT_PORT) {
                cal->callbacks.EmptyBufferDone(cal->component, cal->component->pApplicationPrivate, buffer);
            } else if (port == CAL_OUTPUT_PORT) {
                buffer->nFilledLen = 0;
                buffer->nFlags |= 0x50000000;
                cal->callbacks.FillBufferDone(cal->component, cal->component->pApplicationPrivate, buffer);
            }
        }
    }
}

int cal_flush(OMX_HANDLETYPE component, int command)
{
    CalPrivate *cal = component->pComponentPrivate;

    switch (command) {
    case 1:
    case 2:
    case 5:
        cal->codec.handle->fxns->ividdec.ialg.algControl((IALG_Handle)cal->codec.handle, 3, &cal->status);
        if (cal->unknown_848 == 1)
            fn_8093c48c(cal);
        cal_dequeue_buffers(cal, cal->port_param.nStartPortNumber, cal->port_param.nStartPortNumber + cal->port_param.nPorts);
        break;
    }
    return OMX_ErrorNone;
}

void cal_find_scratch(CalResources *resources, IALG_MemRec *memtab, unsigned count)
{
    unsigned i;
    unsigned largest = 0;
    int index = 0;

    for (i = 0; i < count; i++) {
        if (memtab[i].attrs == IALG_SCRATCH && memtab[i].space >= 0 && memtab[i].space < 6 && memtab[i].size > largest) {
            largest = memtab[i].size;
            index = i;
        }
    }
    resources->scratch_size = memtab[index].size;
    resources->scratch = memtab[index].base;
}

int cal_queue_get(CalQueue *queue)
{
    int item = 0;

    if (queue->handle->fxns->algControl(queue->handle, BUF_NEXT_SHOWN, &queue->status) == -1)
        return item;
    item = *(int *)queue->result.buffer;
    queue->request.index = queue->result.index;
    queue->handle->fxns->algControl(queue->handle, BUF_RELEASE, &queue->status);
    return item;
}
