#include "cal_component.h"

extern int var_8093e858;
extern IDMA2_Fxns L_8092d2a0, var_8081c7f8, var_8081cee8, var_809d8e30, var_8081cde4, var_8081c328, var_809d8e38;
extern CAL_CodecFxns L_8092d260, var_8081c7b8, var_8081cea8, var_809d8e2c, var_8081cda4, var_8081c2e8, var_809d8e34;

int cal_use_buffer(OMX_HANDLETYPE component, OMX_BUFFERHEADERTYPE **header, OMX_U32 port, void *app_private, OMX_U32 size,
                   unsigned char *buffer)
{
    CalPrivate *cal = component->pComponentPrivate;
    OMX_PARAM_PORTDEFINITIONTYPE *definition;
    OMX_BUFFERHEADERTYPE **next;
    unsigned *count;

    if (port == CAL_INPUT_PORT) {
        definition = &cal->input;
        count = &cal->input_count;
        next = &cal->next_input;
        *header = cal->next_input;
    } else if (port == CAL_OUTPUT_PORT) {
        definition = &cal->output;
        count = &cal->output_count;
        next = &cal->next_output;
        *header = cal->next_output;
    } else {
        return OMX_ErrorBadPortIndex;
    }
    if (definition->bPopulated == 0 && size >= definition->nBufferSize) {
        if (*count < definition->nBufferCountActual) {
            (*header)->nOutputPortIndex = port;
            (*header)->nInputPortIndex = port;
            (*header)->pBuffer = buffer;
            (*header)->nAllocLen = size;
            (*header)->pPlatformPrivate = app_private;
            (*next)++;
            *count = *count + 1;
        }
        if (*count == definition->nBufferCountActual) {
            definition->bPopulated = 1;
            *next -= *count;
            if (port == CAL_OUTPUT_PORT)
                cal->resources.output_empty = 0;
        }
    }
    return OMX_ErrorNone;
}

int cal_deinit(OMX_HANDLETYPE component)
{
    return OMX_ErrorNone;
}

int cal_set_callbacks(OMX_HANDLETYPE component, OMX_CALLBACKTYPE *callbacks, void *app_data)
{
    CalPrivate *cal = component->pComponentPrivate;

    cal->callbacks = *callbacks;
    return OMX_ErrorNone;
}

int cal_free_buffer(OMX_HANDLETYPE component, OMX_U32 port, OMX_BUFFERHEADERTYPE *buffer)
{
    CalPrivate *cal = component->pComponentPrivate;
    OMX_PARAM_PORTDEFINITIONTYPE *definition;
    unsigned *count;

    if (port == CAL_INPUT_PORT) {
        definition = &cal->input;
        count = &cal->input_count;
    } else if (port == CAL_OUTPUT_PORT) {
        definition = &cal->output;
        count = &cal->output_count;
    } else {
        return OMX_ErrorBadPortIndex;
    }
    if (--*count == 0)
        definition->bPopulated = 0;
    return OMX_ErrorNone;
}

int cal_get_state(OMX_HANDLETYPE component, int *state)
{
    CalPrivate *cal = component->pComponentPrivate;

    *state = cal->state;
    return OMX_ErrorNone;
}

void cal_stream_reset(CalStream *stream)
{
    stream->unknown_16 = 0;
    stream->unknown_8 = 0;
    stream->unknown_4 = 0;
    stream->unknown_20 = 0;
    stream->unknown_12 = 0;
}

int cal_codec_type(CalPrivate *cal)
{
    return var_8093e858;
}

void cal_set_queue_counts(CalPrivate *cal)
{
    cal->input_queue.info.count = cal->input.nBufferCountActual;
    cal->output_queue.info.count = cal->output.nBufferCountActual;
    cal->command_queue.info.count = cal->unknown_1432 + 10;
}

int cal_component_version(OMX_HANDLETYPE component, char *name, OMX_VERSIONTYPE *version, OMX_VERSIONTYPE *spec, void *uuid)
{
    char text[100] = "CAL_Dec_C64x_$Revision: 1.28.2.34 $";
    int i = 0;
    char c;
    CAL_CodecFxns *fxns;

    do {
        c = text[i];
        *name++ = c;
        i++;
    } while (c);
    name[-1] = '\n';
    fxns = cal_ialg_fxns_for_type(var_8093e858);
    fxns->get_version(0, name);
    return OMX_ErrorNone;
}

void cal_queue_init(CalQueue *queue)
{
    BufParams *params = &queue->params;

    params->info = &queue->info;
    params->info->store = &queue->store;
    params->info->request = &queue->request;
    params->info->result = &queue->result;
    queue->memtab_count = buf_fxns.ialg.algNumAlloc();
    queue->data = 0;
    queue->buffers = 0;
    queue->info.count = 0;
}

void cal_queue_create(CalQueue *queue, IALG_MemRec *memtab)
{
    queue->handle = memtab[0].base;
    ((BufObj *)queue->handle)->params = &queue->params;
    queue->handle->fxns = &buf_fxns.ialg;
    queue->store.buffers = queue->buffers;
    queue->handle->fxns->algInit(queue->handle, memtab, queue->handle, ((BufObj *)queue->handle)->params);
}

int cal_set_frame_size(OMX_PARAM_PORTDEFINITIONTYPE *port)
{
    switch (port->format.video.eColorFormat) {
    case OMX_COLOR_FormatYUV420PackedPlanar:
        port->nBufferSize = port->format.video.nFrameHeight * port->format.video.nFrameWidth * 3 / 2;
        break;
    case OMX_COLOR_FormatYUV422Planar:
        port->nBufferSize = port->format.video.nFrameHeight * port->format.video.nFrameWidth * 2;
        break;
    default:
        return OMX_ErrorUnsupportedSetting;
    }
    return OMX_ErrorNone;
}

IDMA2_Fxns *cal_idma2_fxns_for_type(int type)
{
    switch (type) {
    case CAL_H264_BP:
        return &L_8092d2a0;
    case CAL_H264_MP:
        return &var_8081c7f8;
    case CAL_MPEG2:
        return &var_8081cee8;
    case CAL_H263:
        return &var_809d8e30;
    case CAL_MPEG4:
    case CAL_MPEG4_H263:
        return &var_8081cde4;
    case CAL_DIVX311:
        return &var_8081c328;
    case CAL_WMV9:
    case CAL_WMV9_AP:
        return &var_809d8e38;
    default:
        return 0;
    }
}

CAL_CodecFxns *cal_ialg_fxns_for_type(int type)
{
    switch (type) {
    case CAL_H264_BP:
        return &L_8092d260;
    case CAL_H264_MP:
        return &var_8081c7b8;
    case CAL_MPEG2:
        return &var_8081cea8;
    case CAL_H263:
        return &var_809d8e2c;
    case CAL_MPEG4:
    case CAL_MPEG4_H263:
        return &var_8081cda4;
    case CAL_DIVX311:
        return &var_8081c2e8;
    case CAL_WMV9:
    case CAL_WMV9_AP:
        return &var_809d8e34;
    default:
        return 0;
    }
}

void fn_8093d948(CalInstance *codec)
{
}

void fn_8093d94c(CalInstance *codec)
{
}
