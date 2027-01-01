#include <string.h>

#include "aac_alg.h"

void aac_version(int command, char *version)
{
    char text[100] = "IS_ENHAACP_Dec_C64x_$Revision: 2.3 $";
    char *source = text;
    char c;

    c = *source++;
    while (c) {
        if (c != '$')
            *version++ = c;
        c = *source++;
    }
    if (c != '$')
        *version = c;
}

void aac_attach_tables(AacObject *object, const IALG_MemRec *records)
{
    AacTables *tables = &object->tables;

    tables->decode = records[AAC_MEM_DECODE_TABLES].base;
    tables->section = records[AAC_MEM_SECTION_TABLES].base;
    tables->filterbank = records[AAC_MEM_FILTERBANK_TABLES].base;
    object->reserved_table = records[AAC_MEM_RESERVED_TABLE].base;
    aac_tables_init_offsets(tables);
}

void aac_detach_tables(const AacObject *object, IALG_MemRec *records)
{
    const AacTables *tables = &object->tables;

    records[AAC_MEM_DECODE_TABLES].base = (void *)tables->decode;
    records[AAC_MEM_SECTION_TABLES].base = (void *)tables->section;
    records[AAC_MEM_FILTERBANK_TABLES].base = (void *)tables->filterbank;
    records[AAC_MEM_RESERVED_TABLE].base = (void *)object->reserved_table;
}

void aac_copy_tables(IALG_MemRec *records)
{
    if (records[AAC_MEM_DECODE_TABLES].base != &aac_decode_tables) {
        memcpy(records[AAC_MEM_DECODE_TABLES].base, &aac_decode_tables, sizeof(AacDecodeTables));
    }
    if (records[AAC_MEM_FILTERBANK_TABLES].base != &aac_filterbank_tables) {
        memcpy(records[AAC_MEM_FILTERBANK_TABLES].base, &aac_filterbank_tables, sizeof aac_filterbank_tables);
    }
    if (records[AAC_MEM_SECTION_TABLES].base != &aac_section_tables) {
        memcpy(records[AAC_MEM_SECTION_TABLES].base, &aac_section_tables, sizeof(AacSectionTables));
    }
    if (records[AAC_MEM_RESERVED_TABLE].base != &var_8098d798) {
        memcpy(records[AAC_MEM_RESERVED_TABLE].base, &var_8098d798, sizeof(AacReservedTable));
    }
}

int aac_check_handle(IALG_Handle handle)
{
    if (handle && handle->functions->implementation_id == &var_8081c850) {
        return 0;
    }
    return -1;
}

int aac_control(IALG_Handle handle, int command, AacDynamicParams *params, AacStatus *status)
{
    AacObject *object = (AacObject *)handle;
    AacExtendedStatus *extended = (AacExtendedStatus *)status;
    AacState *state;
    int i;

    if (aac_check_handle(handle)) {
        return -1;
    }
    switch (command) {
    case XDM_GETSTATUS:
        if (!extended || (extended->status.size != sizeof(AacExtendedStatus) && extended->status.size != sizeof(AacStatus))) {
            return -1;
        }
        extended->status.extended_error = object->instance.state->error;
        extended->status.bit_rate = object->instance.config.unknown_24;
        extended->status.sampling_rate = object->instance.config.unknown_28;
        extended->status.lfe_channels = 0;
        for (i = 0; object->instance.config.element_types[i] == AAC_ELEMENT_SINGLE || object->instance.config.element_types[i] == AAC_ELEMENT_PAIR ||
             object->instance.config.element_types[i] == AAC_ELEMENT_LFE || object->instance.config.element_types[i] == AAC_ELEMENT_COUPLING; i++) {
            extended->status.lfe_channels += object->instance.config.element_types[i] == AAC_ELEMENT_LFE;
        }
        extended->status.output_format = 1;
        extended->status.auto_position = 0;
        extended->status.fast_forward_length = object->instance.state->bytes_consumed;
        extended->status.frame_length = object->instance.state->frame_length;
        extended->status.bits_per_sample = object->instance.config.bits_per_sample;
        extended->status.buffers.minNumInBufs = 1;
        extended->status.buffers.minNumOutBufs = 1;
        extended->status.buffers.minInBufSize[0] = object->instance.config.channels * 512 + object->instance.config.channels * 256U;
        extended->status.buffers.minOutBufSize[0] = object->instance.config.channels * 4096U / 2;
        if (extended->status.size == sizeof(AacExtendedStatus)) {
            extended->unknown_176 = object->instance.config.channel_mask;
            extended->unknown_180 = object->instance.config.unknown_52;
            extended->unknown_184 = object->instance.config.unknown_56;
        }
        break;
    case XDM_SETPARAMS:
        if (!params || params->size != sizeof(AacDynamicParams) || params->output_format != 1) {
            return -1;
        }
        break;
    case XDM_GETPARAMS:
        if (!params || params->size != sizeof(AacDynamicParams)) {
            return -1;
        }
        params->output_format = 1;
        break;
    case XDM_RESET:
        object->moved = 0;
        object->instance.config.size = 7;
        object->instance.config.initialized = 0;
        object->instance.config.unknown_60 = 1;
        object->instance.config.unknown_28 = 2;
        object->instance.config.unknown_52 = 3;
        object->instance.config.unknown_32 = object->saved_312;
        object->instance.config.unknown_56 = 2;
        object->instance.config.unknown_24 = object->saved_316;
        object->instance.config.program_present = 0;
        object->instance.state->config = &object->instance.config;
        state = ((volatile AacObject *)object)->instance.state;
        aac_state_open(state, &object->instance.config, &object->tables, object->reserved_table, object->unknown_516);
        break;
    case XDM_SETDEFAULT:
        if (!params || params->size != sizeof(AacDynamicParams)) {
            return -1;
        }
        params->output_format = 1;
        break;
    case XDM_FLUSH:
        object->instance.state->flushing = 1;
        break;
    case XDM_GETBUFINFO:
        if (!extended || (extended->status.size != sizeof(AacExtendedStatus) && extended->status.size != sizeof(AacStatus))) {
            return -1;
        }
        extended->status.buffers.minNumInBufs = 1;
        extended->status.buffers.minNumOutBufs = 1;
        extended->status.buffers.minInBufSize[0] = object->instance.config.channels * 512 + object->instance.config.channels * 256U;
        extended->status.buffers.minOutBufSize[0] = object->instance.config.channels * 4096U / 2;
        break;
    default:
        return -1;
    }
    return 0;
}

int aac_check_buffers(IALG_Handle handle, const XDM_BufDesc *input, const XDM_BufDesc *output)
{
    AacExtendedStatus status;
    int i;

    status.status.size = sizeof status;
    aac_control(handle, XDM_GETBUFINFO, 0, &status.status);
    if (input->numBufs > status.status.buffers.minNumInBufs) {
        return -1;
    }
    for (i = 0; i < input->numBufs; i++) {
        if (input->bufs[i] == 0 || status.status.buffers.minInBufSize[i] < input->bufSizes[i]) {
            return -1;
        }
    }
    if (output->numBufs > status.status.buffers.minNumOutBufs) {
        return -1;
    }
    for (i = 0; i < output->numBufs; i++) {
        if (output->bufs[i] == 0 || status.status.buffers.minOutBufSize[i] < output->bufSizes[i]) {
            return -1;
        }
    }
    return 0;
}

int aac_process(IALG_Handle handle, XDM_BufDesc *input, XDM_BufDesc *output, AacInArgs *in_args, AacOutArgs *out_args)
{
    AacExtendedOutArgs *extended = (AacExtendedOutArgs *)out_args;
    AacObject *object = (AacObject *)handle;
    int error;
    int bytes;
    AacState *state;

    if (extended && extended->base.size > (int)sizeof extended->base.size) {
        memset(&extended->base.extended_error, 0, extended->base.size - sizeof extended->base.size);
    }
    if (aac_check_handle(handle)) {
        return -1;
    }
    if (object->moved == 1) {
        return -1;
    }
    if (aac_check_buffers(handle, input, output)) {
        return -1;
    }
    if (in_args->size != sizeof(AacInArgs)) {
        return -1;
    }
    bytes = ((volatile AacInArgs *)in_args)->bytes;
    ((volatile AacState *)((volatile AacObject *)object)->instance.state)->input_bytes = bytes;
    state = ((volatile AacObject *)object)->instance.state;
    if (object->instance.state->decoding) {
        error = aac_state_decode(state, &object->instance.config, input->bufs[0], output->bufs[0]);
    } else {
        error = aac_state_start(object->instance.state, &object->instance.config, input->bufs[0], output->bufs[0],
                                &object->tables, object->reserved_table, object->unknown_516);
    }
    if (extended->base.size != sizeof(AacExtendedOutArgs)) {
        if (extended->base.size != sizeof(AacOutArgs)) {
            return -1;
        }
        extended->base.bytes_consumed = object->instance.state->bytes_consumed;
        if (error < 0) {
            extended->base.extended_error |= 1 << 15;
        }
    } else {
        extended->base.bytes_consumed = object->instance.state->bytes_consumed;
        extended->error = error;
        if (error < 0) {
            extended->base.extended_error |= 1 << 15;
        }
        extended->decoding = object->instance.state->decoding;
        if (object->instance.state->flushing == 1) {
            extended->flushing = 1;
        } else {
            extended->flushing = 0;
        }
    }
    if (error < 0) {
        return -1;
    }
    return 0;
}

int aac_check_memory(const IALG_MemRec *records)
{
    IALG_MemRec needed[AAC_MEM_COUNT];
    int result = 0;
    int i;

    aac_alg_alloc(0, 0, needed);

    for (i = 0; i < AAC_MEM_COUNT; i++)
        if (records[i].base == 0 || (int)records[i].base % needed[i].alignment)
            return -1;

    return result;
}

int aac_alg_num_alloc(void)
{
    return AAC_MEM_COUNT;
}

int aac_alg_control(void)
{
    return 0;
}

int aac_alg_alloc(const IALG_Params *params, const AacFunctions **parent, IALG_MemRec *records)
{
    const AacParams *create;
    int channels;
    int size;

    if ((create = (const AacParams *)params) == 0) {
        create = &var_8081c80c;
    }
    channels = create->max_channels;
    if (channels != 2) {
        channels = 2;
    }
    size = aac_state_size(channels);

    records[AAC_MEM_OBJECT].size = sizeof(AacObject);
    records[AAC_MEM_OBJECT].base = 0;
    records[AAC_MEM_OBJECT].alignment = 8;
    records[AAC_MEM_OBJECT].space = IALG_DARAM0;
    records[AAC_MEM_OBJECT].attrs = IALG_PERSIST;

    records[AAC_MEM_STATE].size = size + aac_core_size() * channels + (channels * 32 + sizeof(AacState));
    records[AAC_MEM_STATE].base = 0;
    records[AAC_MEM_STATE].alignment = 8;
    records[AAC_MEM_STATE].space = IALG_ESDATA;
    records[AAC_MEM_STATE].attrs = IALG_PERSIST;

    records[AAC_MEM_SCRATCH].size = 8192;
    records[AAC_MEM_SCRATCH].base = 0;
    records[AAC_MEM_SCRATCH].alignment = 8;
    records[AAC_MEM_SCRATCH].space = IALG_DARAM0;
    records[AAC_MEM_SCRATCH].attrs = IALG_SCRATCH;

    records[AAC_MEM_DECODE_TABLES].size = sizeof(AacDecodeTables);
    records[AAC_MEM_DECODE_TABLES].base = (void *)&aac_decode_tables;
    records[AAC_MEM_DECODE_TABLES].alignment = 8;
    records[AAC_MEM_DECODE_TABLES].space = IALG_DARAM0;
    records[AAC_MEM_DECODE_TABLES].attrs = IALG_WRITEONCE;

    records[AAC_MEM_FILTERBANK_TABLES].size = sizeof aac_filterbank_tables;
    records[AAC_MEM_FILTERBANK_TABLES].base = (void *)&aac_filterbank_tables;
    records[AAC_MEM_FILTERBANK_TABLES].alignment = 8;
    records[AAC_MEM_FILTERBANK_TABLES].space = IALG_DARAM0;
    records[AAC_MEM_FILTERBANK_TABLES].attrs = IALG_WRITEONCE;

    records[AAC_MEM_SECTION_TABLES].size = sizeof(AacSectionTables);
    records[AAC_MEM_SECTION_TABLES].base = (void *)&aac_section_tables;
    records[AAC_MEM_SECTION_TABLES].alignment = 8;
    records[AAC_MEM_SECTION_TABLES].space = IALG_DARAM0;
    records[AAC_MEM_SECTION_TABLES].attrs = IALG_WRITEONCE;

    records[AAC_MEM_RESERVED_TABLE].size = sizeof(AacReservedTable);
    records[AAC_MEM_RESERVED_TABLE].base = (void *)&var_8098d798;
    records[AAC_MEM_RESERVED_TABLE].alignment = 8;
    records[AAC_MEM_RESERVED_TABLE].space = IALG_DARAM0;
    records[AAC_MEM_RESERVED_TABLE].attrs = IALG_WRITEONCE;

    return AAC_MEM_COUNT;
}

int aac_alg_free(IALG_Handle handle, IALG_MemRec *records)
{
    AacObject *object = (AacObject *)handle;
    volatile AacInstance *instance;
    AacParams params;
    AacState *state;
    AacState *owner;
    int count = AAC_MEM_COUNT;

    if (object->instance.state) {
        instance = (volatile AacInstance *)((int)handle + 4);
        params.max_channels = instance->config.channels;
        count = aac_alg_alloc((const IALG_Params *)&params, 0, records);
        state = instance->state;
        owner = instance->state;
        records[AAC_MEM_STATE].base = state;
        records[AAC_MEM_OBJECT].base = object;
        records[AAC_MEM_SCRATCH].base = owner->scratch;
        aac_detach_tables(object, records);
    }
    return count;
}

int aac_alg_init(IALG_Handle handle, const IALG_MemRec *records, const AacFunctions **parent, const IALG_Params *params)
{
    AacObject *object = (AacObject *)handle;
    const AacParams *create = (const AacParams *)params;

    object->moved = 0;
    object->instance.state = 0;

    if (aac_check_handle(handle)) {
        return -1;
    }
    if (aac_check_memory(records)) {
        return -1;
    }
    if (!params) {
        create = &var_8081c80c;
    }
    if (create->size != sizeof(AacParams)) {
        if (create->size != 20) {
            return -1;
        }
        object->instance.config.size = 7;
        object->instance.config.bits_per_sample = 16;
        object->instance.config.unknown_8 = 0;
        object->instance.config.unknown_12 = 0;
        object->instance.config.unknown_16 = 0;
        object->instance.config.unknown_20 = 1;
        object->instance.config.unknown_32 = 0;
        object->instance.config.initialized = 0;
        object->instance.config.unknown_60 = 1;
        object->instance.config.unknown_40 = 0;
        object->instance.config.unknown_44 = 0;
        object->instance.config.unknown_48 = 1;
        object->instance.config.unknown_24 = 0;
        object->instance.config.unknown_28 = 2;
        object->instance.config.unknown_52 = 3;
        object->instance.config.unknown_56 = 2;
        object->instance.config.program_present = 0;
        object->instance.config.channels = 2;
    } else {
        object->instance.config.size = 7;
        object->instance.config.bits_per_sample = create->unknown_20;
        object->instance.config.unknown_8 = create->unknown_36;
        object->instance.config.unknown_20 = create->unknown_40;
        object->instance.config.unknown_32 = create->unknown_32;
        object->instance.config.initialized = 0;
        object->instance.config.unknown_60 = 1;
        object->instance.config.unknown_40 = create->unknown_44;
        object->instance.config.unknown_44 = create->unknown_48;
        object->instance.config.unknown_48 = create->unknown_52;
        object->instance.config.unknown_24 = create->unknown_56;
        object->instance.config.unknown_28 = 2;
        object->instance.config.unknown_52 = 3;
        object->instance.config.unknown_56 = 2;
        object->instance.config.program_present = 0;
        object->instance.config.channels = create->max_channels;
        if (object->instance.config.bits_per_sample != 16) {
            object->instance.config.bits_per_sample = 16;
        }
        if (object->instance.config.unknown_8 != 1 && object->instance.config.unknown_8 != 0) {
            object->instance.config.unknown_8 = 0;
        }
        if (object->instance.config.unknown_12 != 1 && object->instance.config.unknown_12 != 0) {
            object->instance.config.unknown_12 = 0;
        }
        if (object->instance.config.unknown_16 != 1 && object->instance.config.unknown_16 != 0) {
            object->instance.config.unknown_16 = 0;
        }
        if (object->instance.config.unknown_20 != 1 && object->instance.config.unknown_20 != 0) {
            object->instance.config.unknown_20 = 1;
        }
        if (object->instance.config.unknown_32 != 1 && object->instance.config.unknown_32 != 0) {
            object->instance.config.unknown_32 = 0;
        }
        if (object->instance.config.unknown_40 != 1 && object->instance.config.unknown_40 != 0) {
            object->instance.config.unknown_40 = 0;
        }
        if ((unsigned)object->instance.config.unknown_24 < 8000 || (unsigned)object->instance.config.unknown_24 > 96000) {
            object->instance.config.unknown_24 = 0;
        }
        if (object->instance.config.channels != 2) {
            object->instance.config.channels = 2;
        }
    }
    if (create->max_sample_rate > 96000 || create->max_bit_rate > 1152000 || create->data_endianness != 2) {
        return -1;
    }
    object->saved_312 = object->instance.config.unknown_32;
    object->saved_316 = object->instance.config.unknown_24;

    aac_tables_init(&object->tables);
    object->instance.state = records[AAC_MEM_STATE].base;
    object->reserved_table = &var_8098d798;
    object->instance.state->config = &object->instance.config;
    object->instance.state->scratch = records[AAC_MEM_SCRATCH].base;

    aac_copy_tables((IALG_MemRec *)records);
    aac_attach_tables(object, records);
    aac_state_open(object->instance.state, &object->instance.config, &object->tables, object->reserved_table, object->unknown_516);
    return 0;
}

int aac_alg_moved(IALG_Handle handle, const IALG_MemRec *records, const AacFunctions **parent, const IALG_Params *params)
{
    AacObject *object = (AacObject *)handle;
    int used = 0;
    int channels;
    int i;
    AacConfig *config = &object->instance.config;

    if (aac_check_memory(records)) {
        object->moved = 1;
    }
    object->instance.state = records[AAC_MEM_STATE].base;
    object->instance.state->config = config;
    object->instance.state->scratch = records[AAC_MEM_SCRATCH].base;
    object->instance.state->channel_memory = (char *)(((int)((AacInstance *)((int)object + 4))->state + sizeof(AacState) + 7) & ~7);
    channels = object->instance.state->config->channels;
    object->instance.state->core = (AacCore *)(object->instance.state->channel_memory + 128);
    used = aac_core_size();
    aac_core_open(object->instance.state->core, &used, channels == 1 ? 1 : 2, 0);
    aac_attach_tables(object, records);
    object->instance.state->overlap = aac_core_overlap(object->instance.state->core);
    if (object->instance.state->decoding == 0) {
        aac_core_set_tables(object->instance.state->core, &object->tables, (int)object->reserved_table);
    }
    if (object->instance.state->channels_started) {
        object->instance.state->decoder_memory = &object->instance.state->buffer;
        for (i = 0; i < 2; i++) {
            object->instance.state->decoders[i] =
                aac_core_start(object->instance.state->decoder_memory, (AacFrameState *)object->instance.state->channel_memory,
                               object->instance.state->sampling_rate, object->instance.state->core, 2, 0);
        }
        object->instance.state->unknown_108 = object->instance.state->decoder_memory;
    }
    return aac_state_move(object->instance.state, &object->instance.config, &object->tables, object->reserved_table, object->unknown_516);
}
