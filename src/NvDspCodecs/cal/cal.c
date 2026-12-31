#include <string.h>
#include "cal_framework.h"

int cal_event(OMX_HANDLETYPE component, void *context)
{
    return 0;
}

int cal_output_done(OMX_HANDLETYPE component, void *context, OMX_BUFFERHEADERTYPE *buffer)
{
    CalState *state = context;

    state->output_toggle = 1 - state->output_toggle;
    return 0;
}

int cal_input_done(OMX_HANDLETYPE component, void *context, OMX_BUFFERHEADERTYPE *buffer)
{
    CalState *state = context;

    if (buffer->nFlags & OMX_BUFFERFLAG_CODECCONFIG)
        state->header_length = buffer->nFilledLen;
    state->input_toggle = 1 - state->input_toggle;
    return 0;
}

void cal_idma2_change_channels(CalHandle cal, IDMA2_ChannelRec *channels)
{
}

int cal_chroma_format(int format)
{
    switch (format) {
    case OMX_COLOR_FormatYUV420PackedPlanar:
        return 1;
    case OMX_COLOR_FormatYUV422Planar:
        return 2;
    }
    return 1;
}

int cal_extended_error(CalState *state, unsigned error)
{
    int result = 0;

    state->error_code = (error >> 16) & 0xff;
    state->error_class = (error >> 24) & 0xf;
    state->error_severity = error >> 28;
    if (state->error_class)
        result = state->error_class | 0x8000;
    if (state->error_code) {
        if (state->error_code & 0x80) {
            state->error_code &= 0x7f;
            result |= 0x200;
        }
        result |= state->error_code | 0x800;
    }
    if (state->error_severity)
        result |= state->error_severity | 0x80;
    if (state->error_severity == 3)
        state->fatal = 1;
    return result;
}

int cal_num_alloc(void)
{
    return CAL_MAX_MEMTABS;
}

void cal_moved(CalHandle cal, const IALG_MemRec *memtab, CalHandle parent, const CalParams *params)
{
}

void cal_state_init(CalState *state, const IALG_MemRec *memtab)
{
    int i;

    memset(state, 0, sizeof(CalState));
    for (i = 0; i < 3; i++)
        state->memtab[i] = memtab[i];
    memcpy(state, &cal_component, sizeof(CalComponent));
    state->component.omx.pApplicationPrivate = state;
    state->input_toggle = 0;
    state->output_toggle = 0;
    state->fatal = 0;
}

int cal_yuv_format(int format)
{
    switch (format) {
    case 1:
        return OMX_COLOR_FormatYUV420PackedPlanar;
    case 2:
        return OMX_COLOR_FormatYUV422Planar;
    }
    return OMX_COLOR_FormatYUV420PackedPlanar;
}

int cal_alg_control(CalHandle cal, int command, void *status)
{
    return 0;
}

void cal_activate(CalHandle cal)
{
    OMX_HANDLETYPE omx = &cal->state->component.omx;
    int inactive = 0;

    omx->SetParameter(omx, CAL_IndexInactive, &inactive);
}

int cal_alloc(const CalParams *params, IALG_Fxns **parent, IALG_MemRec *memtab)
{
    IALG_MemRec record = { 0, CAL_CACHE_LINE, IALG_EXTERNAL, IALG_PERSIST, 0 };
    CalParams codec_params;
    unsigned count, i;

    memset(memtab, 0, CAL_MAX_MEMTABS * sizeof(IALG_MemRec));
    record.size = sizeof(CalObj);
    memtab[0] = record;
    record.size = sizeof(CalState);
    memtab[1] = record;
    codec_params.size = sizeof(CalParams);
    codec_params.maxHeight = params->maxHeight;
    codec_params.maxWidth = params->maxWidth;
    codec_params.forceChromaFormat =
        params->forceChromaFormat == 1 ? OMX_COLOR_FormatYUV420PackedPlanar : OMX_COLOR_FormatYUV422Planar;
    codec_params.unknown_28 = params->unknown_28;
    codec_params.unknown_32 = params->unknown_32;
    codec_params.header_length = params->header_length;
    memcpy(codec_params.header, params->header, params->header_length);
    codec_params.unknown_244 = params->unknown_244;
    codec_params.unknown_245 = params->unknown_245;
    cal_component.omx.SetParameter(&cal_component.omx, CAL_IndexParams, &codec_params);
    var_8093e6c0.codec_type = params->codec_type;
    cal_component.codec_type = var_8093e6c0.codec_type;
    cal_component.omx.GetParameter(&cal_component.omx, CAL_IndexCodecMemtabs, &memtab[2]);
    cal_component.omx.GetParameter(&cal_component.omx, CAL_IndexPrivateMemtab, &memtab[3]);
    cal_component.omx.GetParameter(&cal_component.omx, CAL_IndexCodecNumAlloc, &count);
    for (i = 0; i < count + 3; i++) {
        int space = memtab[i].space;
        int alignment = memtab[i].alignment;

        if (space == IALG_EXTERNAL && alignment < CAL_CACHE_LINE)
            alignment = CAL_CACHE_LINE;
        if (memtab[i].size < alignment)
            memtab[i].size = alignment;
        memtab[i].alignment = alignment;
    }
    return count + 3;
}

void cal_deactivate(CalHandle cal)
{
    OMX_HANDLETYPE omx = &cal->state->component.omx;
    int inactive = 1;

    omx->SetParameter(omx, CAL_IndexInactive, &inactive);
}

void cal_free_buffers(OMX_HANDLETYPE omx, CalState *state)
{
    OMX_PORT_PARAM_TYPE ports;
    OMX_PARAM_PORTDEFINITIONTYPE port;
    OMX_BUFFERHEADERTYPE **buffer;
    unsigned i, j;

    omx->GetParameter(omx, OMX_IndexParamVideoInit, &ports);
    for (i = ports.nStartPortNumber; i < ports.nStartPortNumber + ports.nPorts; i++) {
        port.nPortIndex = i;
        omx->GetParameter(omx, OMX_IndexParamPortDefinition, &port);
        switch (i) {
        case CAL_INPUT_PORT:
            buffer = state->input;
            break;
        case CAL_OUTPUT_PORT:
            buffer = state->output;
            break;
        }
        for (j = 0; j < port.nBufferCountActual; j++)
            omx->FreeBuffer(omx, port.nPortIndex, *buffer++);
    }
}

int cal_free(CalHandle cal, IALG_MemRec *memtab)
{
    unsigned count, i;
    CalState *state = cal->state;
    OMX_HANDLETYPE omx = &state->component.omx;

    memset(memtab, 0, CAL_MAX_MEMTABS * sizeof(IALG_MemRec));
    for (i = 0; i < 3; i++)
        memtab[i] = state->memtab[i];
    omx->GetParameter(omx, CAL_IndexCodecFree, &memtab[3]);
    omx->GetParameter((OMX_HANDLETYPE)&omx, CAL_IndexCodecNumAlloc, &count);
    cal_free_buffers(omx, state);
    for (i = 0; i < count + 3; i++) {
        int space = memtab[i].space;
        int alignment = memtab[i].alignment;

        if (space == IALG_EXTERNAL && alignment < CAL_CACHE_LINE)
            alignment = CAL_CACHE_LINE;
        if (memtab[i].size < alignment)
            memtab[i].size = alignment;
        memtab[i].alignment = alignment;
    }
    return count + 3;
}

void cal_set_ports(OMX_HANDLETYPE omx, CalState *state)
{
    OMX_PORT_PARAM_TYPE ports;
    OMX_PARAM_PORTDEFINITIONTYPE port;
    unsigned i;
    char *mime_type;

    omx->GetParameter(omx, OMX_IndexParamVideoInit, &ports);
    for (i = ports.nStartPortNumber; i < ports.nStartPortNumber + ports.nPorts; i++) {
        port.nPortIndex = i;
        omx->GetParameter(omx, OMX_IndexParamPortDefinition, &port);
        switch (i) {
        case CAL_INPUT_PORT:
            port.nBufferCountActual = 1;
            break;
        case CAL_OUTPUT_PORT:
            port.nBufferCountActual = 1;
            port.format.video.nFrameHeight = (unsigned)state->params.maxHeight;
            port.format.video.eColorFormat = state->color_format;
            port.format.video.nFrameWidth = (unsigned)state->params.maxWidth;
            break;
        }
        mime_type = port.format.video.cMIMEType;
        switch (var_8093e6c0.codec_type) {
        case CAL_WMV9_AP:
            strcpy(mime_type, "ITT_DEC_STR_WMV9_AP");
            break;
        case CAL_DIVX311:
            strcpy(mime_type, "ITT_DEC_STR_DIVX311");
            break;
        case CAL_MPEG4_H263:
            strcpy(mime_type, "ITT_DEC_STR_H263");
            break;
        case CAL_H263:
            strcpy(mime_type, "ITT_DEC_STR_H263");
            break;
        case CAL_WMV9:
            strcpy(mime_type, "ITT_DEC_STR_WMV9");
            break;
        case CAL_MPEG4:
            strcpy(mime_type, "ITT_DEC_STR_MPEG4");
            break;
        case CAL_MPEG2:
            strcpy(mime_type, "ITT_DEC_STR_MPEG2");
            break;
        case CAL_H264_MP:
            strcpy(mime_type, "ITT_DEC_STR_H264_MP");
            break;
        case CAL_H264_BP:
            strcpy(mime_type, "ITT_DEC_STR_H264_BP");
            break;
        }
        omx->SetParameter(omx, OMX_IndexParamPortDefinition, &port);
    }
}

void cal_use_buffers(OMX_HANDLETYPE omx, CalState *state)
{
    OMX_PORT_PARAM_TYPE ports;
    OMX_PARAM_PORTDEFINITIONTYPE port;
    unsigned i, j;
    OMX_BUFFERHEADERTYPE **buffer;

    omx->GetParameter(omx, OMX_IndexParamVideoInit, &ports);
    for (i = ports.nStartPortNumber; i < ports.nStartPortNumber + ports.nPorts; i++) {
        port.nPortIndex = i;
        omx->GetParameter(omx, OMX_IndexParamPortDefinition, &port);
        switch (i) {
        case CAL_INPUT_PORT:
            buffer = state->input;
            break;
        case CAL_OUTPUT_PORT:
            buffer = state->output;
            break;
        }
        for (j = 0; j < port.nBufferCountActual; j++)
            omx->UseBuffer(omx, buffer++, port.nPortIndex, omx->pApplicationPrivate, CAL_NO_BUFFER,
                           (unsigned char *)CAL_NO_BUFFER);
    }
}

int cal_init(CalHandle cal, const IALG_MemRec *memtab, CalHandle parent, const CalParams *params)
{
    CalState *state = memtab[1].base;
    OMX_HANDLETYPE omx = &state->component.omx;
    CalObj *object = memtab[0].base;
    CalParams codec_params;
    OMX_CALLBACKTYPE callbacks;
    int inactive;
    int error;

    if (cal == object && cal->fxns != (CAL_CodecFxns *)&var_8093e6c0)
        cal->fxns = (CAL_CodecFxns *)&var_8093e6c0;
    object->state = state;
    cal_state_init(state, memtab);
    state->params.codec_type = object->codec_type;
    codec_params.codec_type = object->codec_type;
    cal_component.omx.SetParameter(&cal_component.omx, CAL_IndexCreate, &codec_params);
    omx->SetParameter(omx, CAL_IndexCodecMemtabs, (void *)&memtab[2]);
    state->params.maxHeight = params->maxHeight;
    state->params.maxWidth = params->maxWidth;
    state->params.unknown_28 = params->unknown_28;
    state->params.unknown_244 = params->unknown_244;
    state->params.unknown_245 = params->unknown_245;
    omx->SetParameter(omx, CAL_IndexParams, &state->params);
    state->color_format =
        params->forceChromaFormat == 1 ? OMX_COLOR_FormatYUV420PackedPlanar : OMX_COLOR_FormatYUV422Planar;
    callbacks.EventHandler = cal_event;
    callbacks.EmptyBufferDone = cal_input_done;
    callbacks.FillBufferDone = cal_output_done;
    omx->SetCallbacks(omx, &callbacks, omx->pApplicationPrivate);
    cal_set_ports(omx, state);
    cal_component.codec_type = var_8093e6c0.codec_type;
    error = omx->SetParameter(omx, CAL_IndexPrivateMemtab, (void *)&memtab[3]);
    cal_use_buffers(omx, state);
    omx->SetParameter(omx, CAL_IndexInitDone, 0);
    omx->SendCommand(omx, OMX_CommandStateSet, OMX_StateWaitForResources, 0);
    error = cal_extended_error(state, error);
    inactive = 1;
    omx->SetParameter(omx, CAL_IndexInactive, &inactive);
    inactive = 0;
    omx->SetParameter(omx, CAL_IndexInactive, &inactive);
    return error;
}

int cal_process(CalHandle cal, XDM_BufDesc *in, XDM_BufDesc *out, IVIDDEC_InArgs *in_args, IVIDDEC_OutArgs *out_args)
{
}

int cal_control(CalHandle cal, int command, IVIDDEC_DynamicParams *params, IVIDDEC_Status *status)
{
}

int cal_set_functions(CalHandle cal, void *functions)
{
    cal_component.codec_type = var_8093e6c0.codec_type;
    return cal->state->component.omx.GetParameter(&cal->state->component.omx, CAL_IndexFunctions, functions);
}

int cal_version(CalHandle cal, char *version, const CalParams *params)
{
    var_8093e6c0.codec_type = params->codec_type;
    cal_component.codec_type = var_8093e6c0.codec_type;
    return cal_component.omx.GetComponentVersion(&cal_component.omx, version, 0, 0, 0);
}

int cal_idma2_get_channel_count(void)
{
    int count;

    cal_component.omx.GetParameter(&cal_component.omx, CAL_IndexChannelCount, &count);
    return count;
}

int cal_idma2_get_channels(CalHandle cal, IDMA2_ChannelRec *channels)
{
    OMX_HANDLETYPE omx = &cal->state->component.omx;

    omx->GetParameter(omx, CAL_IndexChannels, channels);
    return cal_idma2_get_channel_count();
}

int cal_idma2_init(CalHandle cal, IDMA2_ChannelRec *channels)
{
    OMX_HANDLETYPE omx = &cal->state->component.omx;
    int inactive;

    omx->SetParameter(omx, CAL_IndexInitChannels, channels);
    inactive = 1;
    omx->SetParameter(omx, CAL_IndexInactive, &inactive);
    inactive = 0;
    omx->SetParameter(omx, CAL_IndexInactive, &inactive);
    return 0;
}
