#line 1 "dtcp_task.c"
#include "dtcp.h"

#define OP_GET 1
#define OP_START 2
#define OP_STATUS 12
#define OP_ERROR 15

#define FLAG_KEYS 1
#define FLAG_STORE 2
#define FLAG_TABLE 4
#define FLAG_PARAMS 8
#define FLAG_CALLBACKS 16
#define FLAG_ALL 31
#define FLAG_STARTED 32

#define LOG_CRITICAL 0
#define LOG_INFO 1

typedef struct {
    int words[5];
} StoreWords;

typedef struct {
    unsigned words[30];
} Constants;

typedef struct {
    unsigned words[10];
} OtherConstants;

typedef struct {
    int (*random)(int instance);
    int (*load)(int instance, StoreWords *store);
    int (*store)(int instance, StoreWords *store);
} KeyCallbacks;

typedef struct {
    int (*send)(int instance, AkeMessage *ake);
    int (*unknown_4)(int instance, int argument);
    int (*start_timer)(int instance, int period, int argument);
    int (*stop_timer)(int instance, int argument);
    int (*event)(unsigned instance, int event, int label, int stream);
    int (*set_key)(int instance, int stream, int type, DtcpBlock key, int parity);
} AkeCallbacks;

typedef struct {
    int unknown_0;
    int unknown_4;
    int unknown_8;
} AkeSettings;

extern char *strcpy(char *to, const char *from);
extern char *strcat(char *to, const char *from);
extern void *memcpy(void *to, const void *from, unsigned size);
extern int SEM_pend(SEM_Handle sem, unsigned timeout);
extern void SEM_post(SEM_Handle sem);
extern Ptr QUE_get(QUE_Handle queue);
extern void QUE_put(QUE_Handle queue, Ptr element);
extern void PRD_start(PRD_Handle prd);
extern void PRD_stop(PRD_Handle prd);
extern void nv_cache_inv(void *address, unsigned size);
extern void nv_cache_wbinv(void *address, unsigned size);
extern int dtcp_send_reply(Dtcp *dtcp, unsigned short type, int size, int argument);
void fn_8077c3e8(Constants *constants, OtherConstants *other);
extern int fn_80743b48(int instance, DtcpParams88 *params, int size, unsigned char *second, unsigned char *first);
extern int fn_8074d000(int instance, AkeMessage *ake);
extern int fn_8074ddec(int instance, int event, int argument, int flag);
extern int fn_8074e860(int instance, int *table);
extern int fn_8074e8c0(int instance, AkeSettings *settings);
extern int fn_8074ea68(int instance, AkeCallbacks *callbacks, int argument, int role);
extern int set_device_certificate(int instance, Constants *constants, DtcpParams20 *params, KeyCallbacks *callbacks,
                       OtherConstants *other, unsigned *words);
extern int set_revocation_list(int instance, DtcpParams88 *params);
extern int fn_8097a518(int *flag);
extern int fn_8097a534(int *flag);
extern int CLK_getltime(void);
extern int fn_807c15c0(DtcpBlock *to, DtcpBlock *from, M6Context *cipher);
extern int fn_807c1b4c(DtcpBlock *to, DtcpBlock *from, M6Context *cipher);
extern SEM_Obj var_8081cd84;

char dtcp_log_line[164];
int dtcp_log_length;

int dtcp_send_log(Dtcp *dtcp, char *line)
{
    int result;

    nv_cache_inv(&dtcp->shared->host_read, 4);
    while (dtcp->shared->dsp_write == dtcp->shared->host_read) {
        SEM_pend(&var_8081cd84, 10);
        nv_cache_inv(&dtcp->shared->host_read, 4);
    }
    memcpy(&dtcp->shared->to_host[dtcp->shared->dsp_write], line, sizeof(DtcpMessage));
    nv_cache_wbinv(&dtcp->shared->to_host[dtcp->shared->dsp_write], sizeof(DtcpMessage));
    if (++dtcp->shared->dsp_write == DTCP_QUEUE_LENGTH)
        dtcp->shared->dsp_write = 0;
    nv_cache_wbinv(&dtcp->shared->dsp_write, 4);
    result = dtcp_send_reply(dtcp, 255, sizeof(DtcpMessage), 0);
    return result;
}

int dtcp_log(Dtcp *dtcp, int level, const char *text)
{
    char line[256];
    int i;
    int result = 0;

    switch (level) {
    case LOG_CRITICAL:
        strcpy(line, "DSP Crit: ");
        break;
    default:
        strcpy(line, "DSP Info: ");
        break;
    }
    strcat(line, text);
    strcat(line, "\n");
    i = 0;
    SEM_pend(dtcp->message_sem, SYS_FOREVER);
    while (result == 0 && line[i] != 0) {
        if (dtcp_log_length == 163) {
            dtcp_log_line[dtcp_log_length] = 0;
            result = dtcp_send_log(dtcp, dtcp_log_line);
            dtcp_log_length = 0;
        } else {
            dtcp_log_line[dtcp_log_length++] = line[i++];
            if (dtcp_log_line[dtcp_log_length - 1] == '\n') {
                dtcp_log_line[dtcp_log_length] = 0;
                result = dtcp_send_log(dtcp, dtcp_log_line);
                dtcp_log_length = 0;
            }
        }
    }
    SEM_post(dtcp->message_sem);
    return result;
}

int dtcp_send_message(Dtcp *dtcp, DtcpMessage *message, unsigned size)
{
    unsigned i;
    unsigned count = (size + 3) / 4 * 4;
    unsigned *words;
    int result;

    message->size = size;
    while (size < count) {
        message->data[size] = 0;
        size++;
    }
    words = (unsigned *)message;
    count = (unsigned *)&message->data[size] - words;
    words[count] = 0;
    for (i = 0; i < count; i++)
        words[count] += words[i];
    count++;
    SEM_pend(dtcp->message_sem, SYS_FOREVER);
    nv_cache_inv(&dtcp->shared->host_read, 4);
    while (dtcp->shared->dsp_write == dtcp->shared->host_read) {
        SEM_pend(&var_8081cd84, 10);
        nv_cache_inv(&dtcp->shared->host_read, 4);
    }
    memcpy(&dtcp->shared->to_host[dtcp->shared->dsp_write], message, sizeof(DtcpMessage));
    nv_cache_wbinv(&dtcp->shared->to_host[dtcp->shared->dsp_write], sizeof(DtcpMessage));
    if (++dtcp->shared->dsp_write == DTCP_QUEUE_LENGTH)
        dtcp->shared->dsp_write = 0;
    nv_cache_wbinv(&dtcp->shared->dsp_write, 4);
    result = dtcp_send_reply(dtcp, 34, count * 4, 0);
    SEM_post(dtcp->message_sem);
    return result;
}

void dtcp_reject_message(Dtcp *dtcp, DtcpMessage *message)
{
    message->operation = OP_ERROR;
    message->data[0] = 66;
    dtcp_send_message(dtcp, message, 1);
}

int dtcp_find_stream(Dtcp *dtcp, unsigned short label, unsigned *instance, unsigned *stream)
{
    unsigned i;
    unsigned j;

    for (i = 0; i < DTCP_INSTANCES; i++) {
        for (j = 0; j < DTCP_MAX_STREAMS_PER_INST; j++) {
            if (dtcp->stream_labels[i][j] == label) {
                *instance = i;
                *stream = j;
                return 0;
            }
        }
    }
    return 1;
}

int dtcp_handle_message(Dtcp *dtcp, DtcpMessage *message, int *instance)
{
    unsigned short function = message->function;
    unsigned char operation = message->operation;
    unsigned short size = message->size;
    unsigned char *data = message->data;

    if (size > DTCP_MESSAGE_DATA) {
        dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message size");
        return 1;
    }
    switch (function) {
    case 288:
        if (operation != OP_START) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        *instance = 1;
        break;
    case 289:
        if (operation != OP_START && operation != OP_STATUS && operation != OP_ERROR) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        if (size > 136) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message size");
            return 1;
        }
        if (operation == OP_START) {
            switch (data[4]) {
            case 1:
            case 2:
            case 4:
            case 192:
                *instance = (data[7] & 1) ? 0 : 1;
                break;
            case 3:
            case 129:
                *instance = 1;
                break;
            case 5:
            case 128:
            case 130:
                *instance = 0;
                break;
            default:
                dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message subfunction");
                return 1;
            }
        } else {
            switch (data[4]) {
            case 1:
            case 2:
            case 4:
            case 192:
                *instance = (data[7] & 1) ? 1 : 0;
                break;
            case 3:
            case 129:
                *instance = 0;
                break;
            case 5:
            case 128:
            case 130:
                *instance = 1;
                break;
            default:
                dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message subfunction");
                return 1;
            }
        }
        break;
    case 290:
        if (operation != OP_START && operation != OP_STATUS && operation != OP_ERROR) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        if (size > 136) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message size");
            return 1;
        }
        *instance = 0;
        break;
    case 291:
        if (operation != OP_GET) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        *instance = 0;
        break;
    case 292:
        if (operation != OP_GET) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        *instance = 0;
        break;
    case 293:
        if (operation != OP_START) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        *instance = 1;
        break;
    case 3072:
        if (operation != OP_START) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        *instance = 1;
        break;
    case 3295:
        if (operation != OP_GET) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        break;
    case 3840:
        if (operation != OP_START) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        break;
    case 3841:
        if (operation != OP_START) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        break;
    case 3842:
        dtcp_log(&dtcp_object, LOG_INFO, "Obsolete Message Func ID SourceMute");
        return 1;
    case 3843:
        dtcp_log(&dtcp_object, LOG_INFO, "Obsolete Message Func ID TriggerAKE");
        return 1;
    case 3844:
        dtcp_log(&dtcp_object, LOG_INFO, "Need not to be supported as FID_MOSTDTCPParamsEx is added");
        return 1;
    case 3845:
        if (operation != OP_START) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        if (!((data[0] == 0 && data[1] == 0) || (data[0] > 0 && data[0] <= 2 && data[1] <= 7))) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message data");
            return 1;
        }
        break;
    case 3846:
        if (operation != OP_STATUS && operation != OP_ERROR) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        break;
    case 3847:
        if (operation != OP_GET) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        *instance = 0;
        break;
    case 4000:
        if (operation != OP_START) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        *instance = 0;
        break;
    case 4001:
        if (operation != OP_START) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        switch (data[0]) {
        case 1:
            break;
        case 2:
            *instance = 0;
            break;
        case 3:
            *instance = 0;
            break;
        default:
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid Info Type: ");
            return 1;
        }
        break;
    case 4002:
        if (operation != OP_START) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        *instance = 0;
        break;
    case 4003:
        if (operation != OP_START) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        break;
    case 4004:
        if (operation != OP_START) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        break;
    case 4005:
        if (operation != OP_START) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message operation");
            return 1;
        }
        if (data[0] != 1 && data[0] != 2) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message data");
            return 1;
        }
        break;
    default:
        dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid DTCP_MOST Message Func ID: ");
        return 1;
    }
    return 0;
}

void fn_8077c3e8(Constants *constants, OtherConstants *other)
{
    constants->words[0] = 0;
    other->words[0] = 0;
}

void dtcp_bytes_to_words(unsigned *words, const unsigned char *bytes, int count)
{
    int i;

    for (i = 0; i < count; i++)
        words[i] = bytes[i * 4] << 24 | bytes[i * 4 + 1] << 16 | bytes[i * 4 + 2] << 8 | bytes[i * 4 + 3];
}

void dtcp_split_params(unsigned char *data, DtcpParams88 *params_88, DtcpParams20 *params_20, unsigned *params_40)
{
    memcpy(params_88, data, sizeof(DtcpParams88));
    *params_20 = *(DtcpParams20 *)(data + 88);
    dtcp_bytes_to_words(params_40, data + 108, 10);
}

int dtcp_random_byte(int instance)
{
    return (unsigned char)CLK_getltime();
}

int dtcp_load_store(int instance, StoreWords *store)
{
    if (!(dtcp_object.flags & FLAG_STORE))
        return 0;
    *store = *(StoreWords *)&dtcp_object.store;
    return 1;
}

int dtcp_save_store(int instance, StoreWords *store)
{
    if (!(dtcp_object.flags & FLAG_STORE))
        return 0;
    *(StoreWords *)&dtcp_object.store = *store;
    return 1;
}

void fn_8077c9d8(void)
{
}

int dtcp_send_ake(int instance, AkeMessage *ake)
{
    DtcpMessage message;

    if (ake->type == 0 || ake->type == 2) {
        message.unknown_0 = 0;
        message.unknown_1 = 0;
        message.unknown_2 = 0;
        message.label_high = ake->label >> 8;
        message.label_low = ake->label & 255;
        message.unknown_9 = 0;
    } else {
        message.unknown_0 = 0;
        message.unknown_1 = 0;
        message.unknown_2 = 0;
        message.label_high = ake->label >> 8;
        message.label_low = ake->label & 255;
        message.unknown_9 = 0;
    }
    switch (ake->type) {
    case 0:
        if (instance == 0)
            dtcp_log(&dtcp_object, LOG_INFO, "Status Command from Source");
        else
            dtcp_log(&dtcp_object, LOG_INFO, "Status Command from Sink");
        message.function = 290;
        message.operation = OP_START;
        break;
    case 1:
        if (instance == 0)
            dtcp_log(&dtcp_object, LOG_INFO, "Status Response from Source");
        else
            dtcp_log(&dtcp_object, LOG_INFO, "Status Response from Sink");
        message.function = 290;
        message.operation = OP_STATUS;
        break;
    case 2:
        if (instance == 0)
            dtcp_log(&dtcp_object, LOG_INFO, "Control Command from Source");
        else
            dtcp_log(&dtcp_object, LOG_INFO, "Control Command from Sink");
        message.function = 289;
        message.operation = OP_START;
        break;
    case 3:
        if (instance == 0)
            dtcp_log(&dtcp_object, LOG_INFO, "Control Response from Source");
        else
            dtcp_log(&dtcp_object, LOG_INFO, "Control Response from Sink");
        message.function = 289;
        message.operation = OP_STATUS;
        break;
    default:
        dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid Message Type from DTCP Core: ");
        return 0;
    }
    if (ake->type == 0 || ake->type == 2) {
        message.data[0] = 201;
        message.data[1] = 1;
        memcpy(&message.data[2], ake->data, ake->size);
    } else {
        message.data[0] = ake->label >> 8;
        message.data[1] = ake->label & 255;
        memcpy(&message.data[2], ake->data, ake->size);
    }
    return !dtcp_send_message(&dtcp_object, &message, ake->size + 2);
}

int fn_8077d0d0(int instance, int argument)
{
    return 1;
}

void dtcp_timer_expired(int timer, int argument)
{
    fn_8074ddec(dtcp_object.timers[timer].instance, 4, dtcp_object.timers[timer].argument, 0);
}

int dtcp_start_timer(int instance, int period, int argument)
{
    int i;
    int free;

    for (i = 0; i < DTCP_TIMERS; i++) {
        free = fn_8097a534(&dtcp_object.timers[i].busy);
        if (free == 1) {
            dtcp_object.timers[i].prd->period = period;
            dtcp_object.timers[i].instance = instance;
            dtcp_object.timers[i].argument = argument;
            PRD_start(dtcp_object.timers[i].prd);
            return 1;
        }
        fn_8097a518(&dtcp_object.timers[i].busy);
    }
    dtcp_log(&dtcp_object, LOG_CRITICAL, "DTCP: AKE_StartTimer: no free timers left");
    return 0;
}

int dtcp_stop_timer(int instance, int argument)
{
    int i;

    for (i = 0; i < DTCP_TIMERS; i++) {
        if (dtcp_object.timers[i].busy && dtcp_object.timers[i].instance == instance &&
            dtcp_object.timers[i].argument == argument) {
            PRD_stop(dtcp_object.timers[i].prd);
            fn_8097a518(&dtcp_object.timers[i].busy);
            return 1;
        }
    }
    dtcp_log(&dtcp_object, LOG_CRITICAL, "DTCP: AKE_StopTimer: could not find the timer to free");
    return 0;
}

int dtcp_send_event(unsigned instance, int event, int label, int stream)
{
    DtcpMessage message;
    unsigned short size;

    message.unknown_0 = 0;
    message.unknown_1 = 0;
    message.unknown_2 = 0;
    message.label_high = (label >> 8) & 255;
    message.label_low = label & 255;
    message.unknown_9 = 0;
    switch (event) {
    case 49:
        message.function = 288;
        message.operation = OP_ERROR;
        message.data[0] = event;
        size = 1;
        break;
    case 50:
        message.function = 288;
        message.operation = OP_ERROR;
        message.data[0] = event;
        size = 1;
        break;
    case 51:
        dtcp_log(&dtcp_object, LOG_CRITICAL, "Device Not Started (should never happen)");
        message.function = 288;
        message.operation = OP_ERROR;
        message.data[0] = event;
        size = 1;
        break;
    case 52:
        message.function = 293;
        message.operation = OP_ERROR;
        message.data[0] = event;
        size = 1;
        break;
    case 54:
        message.function = 293;
        message.operation = OP_ERROR;
        message.data[0] = event;
        size = 1;
        break;
    case 55:
        message.function = 293;
        message.operation = OP_STATUS;
        message.data[0] = (label >> 8) & 255;
        message.data[1] = label & 255;
        size = 2;
        if (stream >= DTCP_MAX_STREAMS_PER_INST) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Stream ID > DTCP_MAX_STREAMS_PER_INST");
            break;
        }
        if (dtcp_object.stream_labels[instance][stream] != label)
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Stream ID != Obtained during Auth");
        break;
    case 56:
        message.function = 288;
        message.operation = OP_ERROR;
        message.data[0] = event;
        size = 1;
        break;
    case 57:
        message.function = 288;
        message.operation = OP_STATUS;
        message.data[0] = (label >> 8) & 255;
        message.data[1] = label & 255;
        size = 2;
        if (stream >= DTCP_MAX_STREAMS_PER_INST) {
            dtcp_log(&dtcp_object, LOG_CRITICAL, "Stream ID > DTCP_MAX_STREAMS_PER_INST");
            break;
        }
        dtcp_object.stream_labels[instance][stream] = label;
        break;
    default:
        dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid Event Type from DTCP Core: ");
        return 0;
    }
    return !dtcp_send_message(&dtcp_object, &message, size);
}

int dtcp_set_key(int instance, int stream, int type, DtcpBlock key, int parity)
{
    switch (type) {
    case 1:
        dtcp_object.parity[instance][stream] = parity;
        dtcp_object.stream_keys[instance][stream] = key;
        return 1;
    case 0:
        return 1;
    default:
        return 0;
    }
}

int dtcp_process(unsigned pin, DtcpBlock *data, unsigned char *header, int argument)
{
    int i;
    DtcpBlock block;

    switch (pin) {
    case 4:
        if (dtcp_object.parity[0][0] != ((header[2] >> 3) & 255)) {
            dtcp_object.ciphers[pin].key = dtcp_object.pin_keys[pin];
            dtcp_object.parity[0][0] = ((header[2] >> 3) & 255);
        }
        dtcp_object.ciphers[4].unknown_4 = 64;
        for (i = 0; i < 48; i += 8) {
            dtcp_object.ciphers[4].second_block = 0;
            dtcp_object.ciphers[4].first_block = 1;
            if (fn_807c1b4c(&block, data, &dtcp_object.ciphers[4]) != 1)
                dtcp_log(&dtcp_object, LOG_CRITICAL, "M6_SW_Decrypt failed");
            *data = block;
            data++;
            dtcp_object.ciphers[4].second_block = 1;
            dtcp_object.ciphers[4].first_block = 0;
            if (fn_807c1b4c(&block, data, &dtcp_object.ciphers[4]) != 1)
                dtcp_log(&dtcp_object, LOG_CRITICAL, "M6_SW_Decrypt failed");
            *data = block;
            data++;
        }
        return 0;
    case 5:
        if (dtcp_object.parity[0][1] != ((header[2] >> 3) & 255)) {
            dtcp_object.ciphers[pin].key = dtcp_object.pin_keys[4];
            dtcp_object.parity[0][1] = ((header[2] >> 3) & 255);
        }
        dtcp_object.ciphers[5].unknown_4 = 64;
        for (i = 0; i < 16; i += 8) {
            dtcp_object.ciphers[5].second_block = 0;
            dtcp_object.ciphers[4].first_block = 1;
            if (fn_807c1b4c(&block, data, &dtcp_object.ciphers[4]) != 1)
                dtcp_log(&dtcp_object, LOG_CRITICAL, "M6_SW_Decrypt failed");
            *data = block;
            data++;
            dtcp_object.ciphers[5].second_block = 1;
            dtcp_object.ciphers[4].first_block = 0;
            if (fn_807c1b4c(&block, data, &dtcp_object.ciphers[4]) != 1)
                dtcp_log(&dtcp_object, LOG_CRITICAL, "M6_SW_Decrypt failed");
            *data = block;
            data++;
        }
        return 0;
    case 1:
        if (dtcp_object.key_valid[0])
            dtcp_object.ciphers[1].key = dtcp_object.stream_keys[1][0];
        dtcp_object.ciphers[1].unknown_4 = 64;
        for (i = 0; i < 24576; i += 8) {
            dtcp_object.ciphers[1].second_block = 0;
            dtcp_object.ciphers[1].first_block = 1;
            if (fn_807c15c0(&block, data, &dtcp_object.ciphers[1]) != 1)
                dtcp_log(&dtcp_object, LOG_CRITICAL, "M6_SW_Encrypt failed");
            *data = block;
            data++;
            dtcp_object.ciphers[1].second_block = 1;
            dtcp_object.ciphers[1].first_block = 0;
            if (fn_807c15c0(&block, data, &dtcp_object.ciphers[1]) != 1)
                dtcp_log(&dtcp_object, LOG_CRITICAL, "M6_SW_Encrypt failed");
            *data = block;
            data++;
        }
        break;
    case 2:
        if (dtcp_object.key_valid[1])
            dtcp_object.ciphers[1].key = dtcp_object.stream_keys[1][1];
        dtcp_object.ciphers[2].unknown_4 = 64;
        for (i = 0; i < 16384; i += 8) {
            dtcp_object.ciphers[2].second_block = 0;
            dtcp_object.ciphers[2].first_block = 1;
            if (fn_807c15c0(&block, data, &dtcp_object.ciphers[2]) != 1)
                dtcp_log(&dtcp_object, LOG_CRITICAL, "M6_SW_Encrypt failed");
            *data = block;
            data++;
            dtcp_object.ciphers[2].second_block = 1;
            dtcp_object.ciphers[2].first_block = 0;
            if (fn_807c15c0(&block, data, &dtcp_object.ciphers[2]) != 1)
                dtcp_log(&dtcp_object, LOG_CRITICAL, "M6_SW_Encrypt failed");
            *data = block;
            data++;
        }
        break;
    case 3:
        if (dtcp_object.key_valid[2])
            dtcp_object.ciphers[1].key = dtcp_object.stream_keys[1][2];
        for (i = 0; i < 16384; i += 8) {
            dtcp_object.ciphers[3].second_block = 0;
            dtcp_object.ciphers[3].first_block = 1;
            if (fn_807c15c0(&block, data, &dtcp_object.ciphers[3]) != 1)
                dtcp_log(&dtcp_object, LOG_CRITICAL, "M6_SW_Encrypt failed");
            *data = block;
            data++;
            dtcp_object.ciphers[3].second_block = 1;
            dtcp_object.ciphers[2].first_block = 0;
            if (fn_807c15c0(&block, data, &dtcp_object.ciphers[3]) != 1)
                dtcp_log(&dtcp_object, LOG_CRITICAL, "M6_SW_Encrypt failed");
            *data = block;
            data++;
        }
        break;
    default:
        dtcp_log(&dtcp_object, LOG_CRITICAL, "DTCP processing requested for unsupported TDM PIN");
        break;
    }
    return 1;
}

void dtcp_task(Dtcp *dtcp)
{
    unsigned *flags = &dtcp->flags;
    DtcpCodec *codec = (DtcpCodec *)dtcp;
    unsigned char missing = 255;
    unsigned char table[1024];
    DtcpCommand *command;
    int type;
    unsigned read;
    DtcpMessage message;
    int instance;
    unsigned short function;
    unsigned char operation;
    unsigned short size;
    AkeMessage ake;

    *flags = 0;
    while (1) {
        SEM_pend(codec->command_sem, SYS_FOREVER);
        while (codec->command_queue->next != codec->command_queue) {
            command = QUE_get(codec->command_queue);
            codec->command_sem->count = 0;
            type = command->type & 255;
            QUE_put(codec->free_queue, command);
            if (type != 33) {
                dtcp_log(&dtcp_object, LOG_CRITICAL, "Invalid message received in the DTCP Task");
                continue;
            }
            nv_cache_inv(&dtcp->shared->host_write, 4);
            if (((dtcp->shared->host_write - dtcp->shared->dsp_read + DTCP_QUEUE_LENGTH) & 31) == 1) {
                dtcp_log(&dtcp_object, LOG_CRITICAL, "Message received with empty Q in the DTCP Task");
                continue;
            }
            read = dtcp->shared->dsp_read;
            if (++read == DTCP_QUEUE_LENGTH)
                read = 0;
            nv_cache_inv(&dtcp->shared->to_dsp[read], sizeof(DtcpMessage));
            memcpy(&message, &dtcp->shared->to_dsp[read], sizeof(DtcpMessage));
            dtcp->shared->dsp_read = read;
            nv_cache_wbinv(&dtcp->shared->dsp_read, 4);
            if (dtcp_handle_message(dtcp, &message, &instance)) {
                dtcp_reject_message(dtcp, &message);
                continue;
            }
            function = message.function;
            operation = message.operation;
            size = message.size;
            switch (function) {
            case 288:
                if (!(*flags & FLAG_STARTED)) {
                    dtcp_reject_message(dtcp, &message);
                    break;
                }
                fn_8074ddec(instance, 6, message.data[0] << 8 | message.data[1], 0);
                break;
            case 289:
                if (operation == OP_START) {
                    memcpy(ake.data, &message.data[2], size - 2);
                    ake.size = size;
                    ake.type = 2;
                    ake.label = message.data[0] << 8 | message.data[1];
                } else {
                    memcpy(ake.data, &message.data[2], size - 2);
                    ake.size = size;
                    ake.type = 3;
                    ake.label = message.data[0] << 8 | message.data[1];
                }
                while (!fn_8074d000(instance, &ake))
                    dtcp_log(&dtcp_object, LOG_INFO, "DTCP Core busy");
                break;
            case 290:
                if (operation == OP_START) {
                    memcpy(ake.data, &message.data[2], size - 2);
                    ake.size = size;
                    ake.type = 0;
                    ake.label = message.data[0] << 8 | message.data[1];
                } else {
                    memcpy(ake.data, &message.data[2], size - 2);
                    ake.size = size;
                    ake.type = 1;
                    ake.label = message.data[0] << 8 | message.data[1];
                }
                while (!fn_8074d000(instance, &ake))
                    dtcp_log(&dtcp_object, LOG_INFO, "DTCP Core busy");
                break;
            case 291:
                if (!(*flags & FLAG_STARTED))
                    dtcp_reject_message(dtcp, &message);
                break;
            case 292:
                break;
            case 293:
                if (!(*flags & FLAG_STARTED)) {
                    dtcp_reject_message(dtcp, &message);
                    break;
                }
                fn_8074ddec(instance, 7, message.data[0] << 8 | message.data[1], message.data[3]);
                break;
            case 3072:
                break;
            case 3295:
                break;
            case 3840:
                if (!(*flags & FLAG_PARAMS)) {
                    message.operation = OP_STATUS;
                    message.data[0] = 0;
                    dtcp_send_message(dtcp, &message, 1);
                    break;
                }
                if (!(fn_80743b48(0, &dtcp->params_88, 48, dtcp->params_88_second, dtcp->params_88_first) &&
                      fn_80743b48(1, &dtcp->params_88, 48, dtcp->params_88_second, dtcp->params_88_first))) {
                    message.operation = OP_STATUS;
                    message.data[0] = 1;
                    dtcp_send_message(dtcp, &message, 1);
                    break;
                }
                message.operation = OP_STATUS;
                message.data[0] = 2;
                dtcp_send_message(dtcp, &message, 1);
                break;
            case 3841:
                if (*flags & (FLAG_PARAMS | FLAG_KEYS)) {
                    dtcp_reject_message(dtcp, &message);
                    break;
                }
                dtcp_split_params(message.data, &dtcp->params_88, &dtcp->params_20, dtcp->params_40);
                dtcp->params_88_first = &dtcp->params_88.bytes[8];
                dtcp->params_88_second = &dtcp->params_88.bytes[48];
                if (!(set_revocation_list(0, &dtcp->params_88) && set_revocation_list(1, &dtcp->params_88))) {
                    dtcp_reject_message(dtcp, &message);
                    break;
                }
                *flags |= FLAG_PARAMS;
                if ((*flags & (FLAG_PARAMS | FLAG_STORE)) == (FLAG_PARAMS | FLAG_STORE)) {
                    Constants constants;
                    KeyCallbacks callbacks;
                    OtherConstants other;

                    fn_8077c3e8(&constants, &other);
                    callbacks.random = dtcp_random_byte;
                    callbacks.load = dtcp_load_store;
                    callbacks.store = dtcp_save_store;
                        if (instance) {
                        }
                    if (!(set_device_certificate(0, &constants, &dtcp->params_20, &callbacks, &other, dtcp->params_40) &&
                          set_device_certificate(1, &constants, &dtcp->params_20, &callbacks, &other, dtcp->params_40))) {
                        dtcp_reject_message(dtcp, &message);
                        break;
                    }
                    *flags |= FLAG_KEYS;

                    if ((*flags & FLAG_ALL) == FLAG_ALL && (*flags & FLAG_STARTED) == 0) {
                        if (!(fn_8074ddec(0, 2, 0, 0) && fn_8074ddec(1, 2, 0, 0))) {
                            dtcp_reject_message(dtcp, &message);
                            break;
                        }
                        *flags |= FLAG_STARTED;
                    }
                }
                message.operation = OP_STATUS;
                dtcp_send_message(dtcp, &message, 0);
                break;
            case 3845:
                switch (message.data[0]) {
                case 0:
                    if (*flags & FLAG_STORE) {
                        dtcp_reject_message(dtcp, &message);
                        break;
                    }
                    dtcp->store = *(DtcpParams20 *)&message.data[2];
                    *flags |= FLAG_STORE;

                    if ((*flags & (FLAG_PARAMS | FLAG_STORE)) == (FLAG_PARAMS | FLAG_STORE)) {
                        Constants constants;
                        KeyCallbacks callbacks;
                        OtherConstants other;

                        fn_8077c3e8(&constants, &other);
                        callbacks.random = dtcp_random_byte;
                        callbacks.load = dtcp_load_store;
                        callbacks.store = dtcp_save_store;
                        if (!(set_device_certificate(0, &constants, &dtcp->params_20, &callbacks, &other, dtcp->params_40) &&
                              set_device_certificate(1, &constants, &dtcp->params_20, &callbacks, &other, dtcp->params_40))) {
                            dtcp_reject_message(dtcp, &message);
                            break;
                        }
                        *flags |= FLAG_KEYS;
                        if ((*flags & FLAG_ALL) == FLAG_ALL && (*flags & FLAG_STARTED) == 0) {
                            if (!(fn_8074ddec(0, 2, 0, 0) && fn_8074ddec(1, 2, 0, 0))) {
                                dtcp_reject_message(dtcp, &message);
                                break;
                            }
                            *flags |= FLAG_STARTED;
                        }
                    }
                    message.operation = OP_STATUS;
                    dtcp_send_message(dtcp, &message, 2);
                    break;
                case 1:
                case 2:
                    memcpy(&table[message.data[1] * 128], &message.data[2], 128);
                    missing &= ~(1 << message.data[1]);
                    if (missing == 0) {
                        missing = 255;

                        if (*flags) {
                        }
                        dtcp->table = *(DtcpTable *)table;
                        dtcp->table_size = sizeof(DtcpTable);
                        if (!(*flags & FLAG_TABLE)) {
                            AkeCallbacks callbacks;
                            AkeSettings settings;

                            callbacks.send = dtcp_send_ake;
                            callbacks.unknown_4 = fn_8077d0d0;
                            callbacks.start_timer = dtcp_start_timer;
                            callbacks.stop_timer = dtcp_stop_timer;
                            callbacks.event = dtcp_send_event;
                            callbacks.set_key = dtcp_set_key;
                            settings.unknown_0 = 30000;
                            settings.unknown_4 = 2000;
                            settings.unknown_8 = 0x07000000;
                            if (!(fn_8074e860(0, &dtcp->table_size) && fn_8074e860(1, &dtcp->table_size) &&
                                  fn_8074ea68(0, &callbacks, 1, 1) && fn_8074ea68(1, &callbacks, 1, 2) &&
                                  fn_8074e8c0(0, &settings) && fn_8074e8c0(1, &settings))) {
                                dtcp_reject_message(dtcp, &message);
                                break;
                            }
                            *flags |= FLAG_CALLBACKS | FLAG_TABLE;
                        if (instance) {
                        }
                        }
                        if ((*flags & FLAG_ALL) == FLAG_ALL && (*flags & FLAG_STARTED) == 0) {
                            if (!(fn_8074ddec(0, 2, 0, 0) && fn_8074ddec(1, 2, 0, 0))) {
                                dtcp_reject_message(dtcp, &message);
                                break;
                            }
                            *flags |= FLAG_STARTED;
                        }
                    }
                    message.operation = OP_STATUS;
                    dtcp_send_message(dtcp, &message, 2);
                    break;
                }
                break;
            case 3846:
                if (operation == OP_STATUS)
                    dtcp_log(&dtcp_object, LOG_INFO, "ParamsStore Status message received");
                else
                    dtcp_log(&dtcp_object, LOG_INFO, "ParamsStore Error message received");
                break;
            case 3847:
                break;
            case 4000:
                switch (message.data[7]) {
                case 1:
                    break;
                case 2:
                    break;
                case 3:
                    break;
                }
                break;
            case 4001:
                switch (message.data[0]) {
                case 1:
                    fn_8074ddec(0, 3, 0, 0);
                    fn_8074ddec(1, 3, 0, 0);
                    break;
                }
                dtcp_send_message(dtcp, &message, 1);
                break;
            case 4002: {
                unsigned found;
                unsigned stream;

                fn_8074ddec(instance, 5, 0, 0);
                if (!dtcp_find_stream(dtcp, message.data[0] << 8 | message.data[1], &found, &stream)) {
                    dtcp->stream_labels[found][stream] = 0;
                } else {
                    dtcp_log(&dtcp_object, LOG_INFO, "Device already detached");
                }
                message.operation = OP_STATUS;
                dtcp_send_message(dtcp, &message, 2);
                break;
            }
            case 4003:
                break;
            case 4004: {
                int i;
                int slot;

                slot = 0;
                for (i = 0; i < size / 2; i++) {
                    if (message.data[(unsigned)i * 2 + 1] > 0 && message.data[(unsigned)i * 2 + 1] < DTCP_PINS) {
                        for (; slot < DTCP_MAPPINGS; slot++) {
                            if (!dtcp->mappings[slot].used)
                                break;
                        }
                        if (slot == DTCP_MAPPINGS) {
                            dtcp_log(&dtcp_object, LOG_CRITICAL, "Too many mappings");
                            break;
                        }
                        dtcp->mappings[slot].used = 1;
                        dtcp->mappings[slot].channel = message.data[i * 2];
                        dtcp->mappings[slot].pin = message.data[(unsigned)i * 2 + 1];
                        dtcp->mappings[slot].enabled = 0;
                        slot++;
                    } else {
                        dtcp_log(&dtcp_object, LOG_CRITICAL, "TDM Pin Out of Range");
                        break;
                    }
                }
                if (i == size / 2) {
                    message.operation = OP_STATUS;
                    dtcp_send_message(dtcp, &message, 0);
                }
                break;
            }
            case 4005: {
                int i;
                        if (instance) {
                        }
                for (i = 0; i < DTCP_MAPPINGS; i++) {
                    if (dtcp->mappings[i].used == 0 || dtcp->mappings[i].channel != message.data[1])
                        continue;
                    if (message.data[0] == 1) {
                        dtcp->mappings[i].enabled = 1;
                    } else {
                        dtcp->mappings[i].enabled = 0;
                    }
                    break;
                }
                if (i < DTCP_MAPPINGS) {
                    message.operation = OP_STATUS;
                    dtcp_send_message(dtcp, &message, 2);
                }
                break;
            }
            }
        }
    }
}
