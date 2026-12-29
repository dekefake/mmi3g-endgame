#line 1 "NvMixer_Audio.c"
#include <assert.h>
#include "NvMixer_Audio.h"

extern QUE_Handle QUE_create(Ptr attrs);
extern Ptr QUE_get(QUE_Handle queue);
extern void QUE_put(QUE_Handle queue, Ptr elem);
extern SEM_Handle SEM_create(int count, SEM_Attrs *attrs);
extern void SEM_post(SEM_Handle sem);
extern LCK_Handle LCK_create(Ptr attrs);
extern int LCK_pend(LCK_Handle lock, unsigned timeout);
extern void LCK_post(LCK_Handle lock);
extern SIO_Handle SIO_create(String name, int mode, unsigned size, SIO_Attrs *attrs);
extern int SIO_delete(SIO_Handle stream);
extern int SIO_issue(SIO_Handle stream, Ptr buffer, unsigned size, unsigned arg);
extern int SIO_reclaim(SIO_Handle stream, Ptr *buffer, unsigned *arg);
extern TSK_Handle TSK_create(void (*fxn)(), TSK_Attrs *attrs, ...);
extern void SYS_abort(String format, ...);
extern far void CACHE_clean(int region, Ptr address, unsigned words);

extern Ptr nv_mem_calloc(unsigned segment, unsigned size, unsigned align);
extern void nv_memset(Ptr to, int value, unsigned size);
extern void nv_cache_inv(Ptr address, unsigned size);
extern int codec_send_to_host(AudioCodec *codec, unsigned message, unsigned param1, unsigned param2);
extern int codec_command_put(AudioCodec *codec, unsigned command, unsigned param1, unsigned param2);
extern int debug_status_update(int *status);

#define DEBUG_STAGE(mixer, stage) { (mixer)->debugStage = stage; debug_status_update(&(mixer)->debugStatus); }

extern int fn_80774440(unsigned short pin, int *index);
extern int fn_807744f0(unsigned short pin, int *index);
extern int fn_807745d8(void);
extern int fn_807748c0(unsigned pin, unsigned value);
extern int fn_80774b24(unsigned short pin, unsigned short delay);
extern int fn_80774e1c(unsigned route, short *pcm, unsigned short sampleRate);
extern int fn_80774f40(AudioStream *stream, AudioBuffer *buffer);
extern int fn_80779e00(unsigned short route);
extern int fn_80779f48(AudioStream **streams, int input, unsigned short *count);
extern int fn_8077a100(AudioStream *stream, AudioBuffer **buffer);
extern int fn_8077a308(short *history, short *pcm, unsigned short sampleRate);
extern int fn_8077a34c(unsigned char rate, int *value);
extern unsigned short fn_8077a580(unsigned short delayMs);
extern int fn_8077a600(int value, int *info);
extern int fn_8077a9c0(unsigned short route);
extern int fn_8077ab20(unsigned short route);
extern int fn_8077af50(int input, unsigned route);
extern int dtcp_process(int output, short *pcm, AudioOutputHeader *header, AudioOutputHeader *infoFrame);
extern int av_audio_get_action(int clock);
extern int most_pack_frames(PlaybackBlock *block);
extern int most_unpack_frames(unsigned char *info, Ptr capture, short *pcm, int input, int enabled);
extern int fn_807c0cfc(unsigned size);

extern int heap_mixer;
extern int heap_audio;
extern int heap_shared;
extern SIO_Attrs SIO_ATTRS;
extern SEM_Attrs SEM_ATTRS;
extern TSK_Attrs TSK_ATTRS;
extern unsigned short var_80819f08[7];

NvTIAMixer nvTIAMixer;
AudioRouteDefaults audio_mixer_route_defaults[MIXER_ROUTES] = {
    { 1, 6 },
    { 2, 2 },
    { 3, 2 },
    { 4, 2 },
    { 5, 2 },
};
AudioMixerStatus audio_mixer_default_status = {
    {
        { 1, 0, 0 },
        { 2, 0, 0 },
        { 3, 0, 0 },
        { 4, 0, 0 },
        { 5, 0, 0 },
    },
};
PlaybackClocks audio_playback_clocks;
SIO_Handle audio_playback_stream;
SIO_Handle audio_capture_stream;

int audio_mixer_message_handler(AudioCodec *codec, HostMessage *message);
void audio_capture_task(void);

int audio_mixer_init(NvTIAMixer **mixer)
{
    *mixer = &nvTIAMixer;
    (*mixer)->messageHandler = audio_mixer_message_handler;
    return 0;
}

int audio_mixer_exit(NvTIAMixer *mixer)
{
    return 0;
}

void audio_mixer_send_reply(AudioCodec *codec, unsigned message, unsigned param1, unsigned param2)
{
    unsigned reply = message | 0x800;

    codec_send_to_host(codec, reply, param1, param2);
}

int audio_mixer_message_handler(AudioCodec *codec, HostMessage *message)
{
    codec->messageParam = message->unknown_10;
    codec->messageId = message->sequence;
    switch (message->id) {
    case 0xc800:
        audio_mixer_send_reply(codec, 0x80, 0, 0);
        return 0;
    case 0xc802:
        audio_mixer_send_reply(codec, 0x82, (unsigned)nvTIAMixer.status, sizeof(AudioMixerStatus));
        return 0;
    case 0xc814:
        nv_cache_inv(nvTIAMixer.status, sizeof(AudioMixerStatus));
        codec_command_put(codec, 0x14, 0, 0);
        audio_mixer_send_reply(codec, 0x94, 0, 0);
        return 0;
    case 0x8817:
        codec_command_put(codec, 0x17, message->param1, message->param2);
        return 0;
    case 0x8823:
        codec_command_put(codec, 0x23, message->param1, message->param2);
        return 0;
    case 0x8811:
        codec_command_put(codec, 0x11, message->param1, message->param2);
        return 0;
    case 0x8813:
        return 0;
    case 0x8815:
        return 0;
    case 0xc801:
        return 0;
    default:
        return 1;
    }
}

int audio_devices_open(void)
{
    SIO_Attrs attrs;
    unsigned count = MIXER_PCM_BUFFERS;
    unsigned size = MIXER_PCM_BUFFER_SIZE;
    unsigned i;

    attrs = SIO_ATTRS;
    attrs.align = 128;
    attrs.model = SIO_ISSUERECLAIM;
    attrs.nbufs = 2;
    audio_playback_stream = SIO_create("/dio_codec_mcbsp", SIO_OUTPUT, size, &attrs);
    if (audio_playback_stream == 0)
        return 1;
    for (i = 0; i < count; i++) {
        if (SIO_issue(audio_playback_stream, nvTIAMixer.playbackBuffers[i], MIXER_PCM_BUFFER_SIZE, 0))
            return 1;
    }
    audio_capture_stream = SIO_create("/dio_codec_mcbsp", SIO_INPUT, size, &attrs);
    if (audio_capture_stream == 0)
        return 1;
    for (i = 0; i < count; i++) {
        if (SIO_issue(audio_capture_stream, nvTIAMixer.captureBuffers[i], MIXER_PCM_BUFFER_SIZE, 0))
            return 1;
    }
    return 0;
}

int audio_devices_close(void)
{
    int status;

    status = SIO_delete(audio_playback_stream);
    if (status)
        return 1;
    status = SIO_delete(audio_capture_stream);
    if (status)
        return 1;
    return 0;
}

int audio_mixer_create(AudioStream *stream, unsigned short count)
{
    unsigned short i = 0;
    SEM_Attrs attrs = SEM_ATTRS;
    AudioBuffer *qObj;

    attrs.name = "AMIXERCREATE_SEM";
    stream->emptyBuffers = QUE_create(0);
    stream->fullBuffers = QUE_create(0);
    stream->emptySem = SEM_create(0, &attrs);
    stream->unknown_0c = 0;
    stream->unknown_20 = 0;
    stream->unknown_24 = 0;
    stream->unknown_2c = 0;
    stream->delay = 0;
    stream->unknown_30 = 4;
    stream->unknown_3c = 0;
    fn_8077a600(4, &stream->unknown_34);
    for (i = 0; i < count; i++) {
        qObj = nv_mem_calloc(heap_audio, sizeof(AudioBuffer), 4);
#line 307
        assert(qObj != 0);
        qObj->samples = 512;
        qObj->pcmBuf = nv_mem_calloc(heap_audio, MIXER_BLOCK_SIZE, 128);
        assert(qObj->pcmBuf != 0);
        QUE_put(stream->emptyBuffers, qObj);
        SEM_post(stream->emptySem);
    }
    return 0;
}

int audio_mixer_setup(void)
{
    unsigned i;
    AudioCommand *command;
    NvTIAMixer *mixer = &nvTIAMixer;
    AudioStream *stream;
    unsigned headerSize = 0;
    unsigned infoFrameSize = 0;

    nv_memset(&nvTIAMixer, 0, sizeof(NvTIAMixer));
    nvTIAMixer.delayMs = 150;
    nvTIAMixer.buffersPerStream = fn_8077a580(nvTIAMixer.delayMs);
    for (i = 0; i < MIXER_ROUTES; i++) {
        nvTIAMixer.RoutingTable[i].silence = nv_mem_calloc(heap_audio, MIXER_BLOCK_SIZE, 128);
        nvTIAMixer.RoutingTable[i].clearSilence = 0;
        nvTIAMixer.RoutingTable[i].state = 2;
        nvTIAMixer.RoutingTable[i].unknown_44 = audio_mixer_route_defaults[i].unknown_00;
        nvTIAMixer.RoutingTable[i].sampleRate = audio_mixer_route_defaults[i].sampleRate;
        nvTIAMixer.RoutingTable[i].unknown_64 = 0;
        if (i >= MIXER_OUTPUTS) {
            nvTIAMixer.RoutingTable[i].unknown_70 = 1;
            nvTIAMixer.RoutingTable[i].EncoderConnected = 0;
            nvTIAMixer.RoutingTable[i].unknown_6c = 0;
            nvTIAMixer.RoutingTable[i].encoderQueue = QUE_create(0);
            nvTIAMixer.RoutingTable[i].encoderSem = 0;
        }
        stream = &nvTIAMixer.RoutingTable[i].stream;
        audio_mixer_create(stream, nvTIAMixer.buffersPerStream);
    }
    for (i = 0; i < MIXER_OUTPUTS; i++) {
        nvTIAMixer.outputEnabled[i] = 0;
        nvTIAMixer.inputEnabled[i] = 0;
    }
    nvTIAMixer.status = nv_mem_calloc(heap_shared, sizeof(AudioMixerStatus), 128);
    for (i = 0; i < MIXER_PCM_BUFFERS; i++) {
        nvTIAMixer.playbackBuffers[i] = nv_mem_calloc(heap_mixer, MIXER_PCM_BUFFER_SIZE, 128);
        nvTIAMixer.captureBuffers[i] = nv_mem_calloc(heap_audio, MIXER_PCM_BUFFER_SIZE, 128);
    }
    headerSize = sizeof(AudioOutputHeader);
    infoFrameSize = sizeof(AudioOutputHeader);
    for (i = 0; i < MIXER_OUTPUTS; i++) {
        nvTIAMixer.headers[i] = nv_mem_calloc(heap_audio, headerSize, 128);
        nvTIAMixer.infoFrames[i] = nv_mem_calloc(heap_audio, infoFrameSize, 128);
    }
    mixer->pendingCommands = QUE_create(0);
    mixer->freeCommands = QUE_create(0);
    command = mixer->commands = nv_mem_calloc(heap_audio, MIXER_COMMANDS * sizeof(AudioCommand), 4);
    for (i = 0; i < MIXER_COMMANDS; command++, i++)
        QUE_put(mixer->freeCommands, command);
    for (i = 0; i < 7; i++)
        var_80819f08[i] = 0;
    nvTIAMixer.lock = LCK_create(0);
    CACHE_clean(1, 0, 0);
    audio_devices_open();
    return 0;
}

int audio_mixer_next_buffer(unsigned short route)
{
    AudioStream *stream;
    short *silence;
    AudioBuffer *buffer;
    int done = 0;
    int timing;

    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    stream = &nvTIAMixer.RoutingTable[route].stream;
    silence = nvTIAMixer.RoutingTable[route].silence;
    if (stream->unknown_3c == 1) {
        timing = 1;
    } else {
        timing = av_audio_get_action(stream->clock);
    }
    while (!done) {
        if (QUE_empty(stream->fullBuffers)) {
            if (nvTIAMixer.RoutingTable[route].state != 2) {
                fn_8077a9c0(route);
                nvTIAMixer.RoutingTable[route].state = 2;
                nvTIAMixer.RoutingTable[route].clearSilence = 1;
            }
            nvTIAMixer.outputs[route].pcm = silence;
            done = 1;
        } else if (stream->flushCount) {
            buffer = QUE_get(stream->fullBuffers);
            buffer->unknown_10 = 0;
            QUE_put(stream->emptyBuffers, buffer);
            SEM_post(stream->emptySem);
            stream->flushCount--;
        } else if (stream->delay == 0) {
            if (timing == 0) {
                buffer = QUE_get(stream->fullBuffers);
                buffer->unknown_10 = 0;
                stream->playing = buffer;
                if (buffer->unknown_14 == 1)
                    fn_80774e1c(route, buffer->pcmBuf, stream->sampleRate);
                buffer->unknown_14 = 0;
                nvTIAMixer.outputs[route].pcm = buffer->pcmBuf;
                nvTIAMixer.outputs[route].info = stream->unknown_34;
                if (stream->sampleRate != nvTIAMixer.RoutingTable[route].sampleRate || route == 0) {
                    fn_80779e00(route);
                    nvTIAMixer.outputs[route].pcm = silence;
                }
                if (nvTIAMixer.RoutingTable[route].state != 1) {
                    fn_8077ab20(route);
                    nvTIAMixer.RoutingTable[route].state = 1;
                }
                done = 1;
            } else if (timing == 1) {
                if (nvTIAMixer.RoutingTable[route].state != 2) {
                    fn_8077a9c0(route);
                    nvTIAMixer.RoutingTable[route].state = 2;
                    nvTIAMixer.RoutingTable[route].clearSilence = 1;
                }
                nvTIAMixer.outputs[route].pcm = silence;
                done = 1;
            } else if (timing == 2) {
                buffer = QUE_get(stream->fullBuffers);
                QUE_put(stream->emptyBuffers, buffer);
                SEM_post(stream->emptySem);
            }
        } else {
            stream->delay--;
            if (nvTIAMixer.RoutingTable[route].state != 2) {
                fn_8077a9c0(route);
                nvTIAMixer.RoutingTable[route].state = 2;
                nvTIAMixer.RoutingTable[route].clearSilence = 1;
            }
            nvTIAMixer.outputs[route].pcm = silence;
            done = 1;
        }
    }
    LCK_post(nvTIAMixer.lock);
    return 0;
}

int audio_output_header_fill(AudioOutputHeader *header, AudioOutputHeader *infoFrame, unsigned char info, int unused)
{
    unsigned char *head = header->bytes;
    unsigned char *frame = infoFrame->bytes;

    head[0] = 60;
    head[1] = 178;
    head[2] = 0;
    head[2] |= 0;
    head[2] |= 0;
    head[3] = 0;
    head[4] = 0;
    head[5] = 0;
    head[6] = 0;
    head[7] = 0;
    frame[4] = 7;
    frame[5] = 34;
    frame[6] = 0;
    frame[7] = 0;
    frame[0] = 0;
    frame[1] = 0;
    frame[2] = 0;
    frame[3] = info;
    return 0;
}

void audio_playback_task(void)
{
    AudioStream *stream;
    unsigned i;
    unsigned j;
    Ptr buffer;
    PlaybackBlock block;
    TSK_Attrs attrs = TSK_ATTRS;
    TSK_Handle handle = 0;
    NvTIAMixer *mixer = &nvTIAMixer;

    nv_memset(&audio_playback_clocks, 0, sizeof(PlaybackClocks));
    audio_mixer_setup();
    mixer->debugStatus = fn_807c0cfc(2048);
    *nvTIAMixer.status = audio_mixer_default_status;
    fn_807745d8();
    attrs.priority = 15;
    attrs.name = "AMIXERCAPTURE_TASK";
    handle = TSK_create(audio_capture_task, &attrs, 0);
#line 595
    assert(handle != 0);
    while (1) {
        for (i = 0; i < MIXER_OUTPUTS; i++) {
            audio_mixer_next_buffer(i);
            if (nvTIAMixer.outputEnabled[i] == 1) {
                if (var_80819f08[i + 1] == 1)
                    dtcp_process(i + 1, nvTIAMixer.outputs[i].pcm, nvTIAMixer.headers[i], nvTIAMixer.infoFrames[i]);
                audio_output_header_fill(nvTIAMixer.headers[i], nvTIAMixer.infoFrames[i], nvTIAMixer.outputs[i].info, 0);
            } else {
                nv_memset(nvTIAMixer.headers[i], 0, sizeof(AudioOutputHeader));
                nv_memset(nvTIAMixer.infoFrames[i], 0, sizeof(AudioOutputHeader));
            }
        }
        DEBUG_STAGE(mixer, 8);
        if (SIO_reclaim(audio_playback_stream, &buffer, 0) < 0)
            SYS_abort("Error reclaiming empty buffer from the output stream");
        DEBUG_STAGE(mixer, 9);
        block.outputs[0].header = nvTIAMixer.headers[0];
        block.outputs[0].infoFrame = nvTIAMixer.infoFrames[0];
        block.outputs[0].pcm = nvTIAMixer.outputs[0].pcm;
        block.outputs[1].header = nvTIAMixer.headers[1];
        block.outputs[1].infoFrame = nvTIAMixer.infoFrames[1];
        block.outputs[1].pcm = nvTIAMixer.outputs[1].pcm;
        block.outputs[2].header = nvTIAMixer.headers[2];
        block.outputs[2].infoFrame = nvTIAMixer.infoFrames[2];
        block.outputs[2].pcm = nvTIAMixer.outputs[2].pcm;
        block.buffer = buffer;
        most_pack_frames(&block);
        for (i = 0; i < MIXER_OUTPUTS; i++) {
            stream = &nvTIAMixer.RoutingTable[i].stream;
            if (stream->playing) {
                audio_playback_clocks.valid[i] = 1;
                audio_playback_clocks.clocks[i] = stream->clock;
            } else {
                audio_playback_clocks.valid[i] = 0;
                audio_playback_clocks.clocks[i] = 0;
            }
        }
        for (i = 0; i < MIXER_OUTPUTS; i++) {
            for (j = i + 1; j < MIXER_OUTPUTS; j++) {
                if (audio_playback_clocks.clocks[i] == audio_playback_clocks.clocks[j]) {
                    audio_playback_clocks.valid[j] = 0;
                    audio_playback_clocks.clocks[j] = 0;
                }
            }
        }
        SIO_issue(audio_playback_stream, buffer, MIXER_PCM_BUFFER_SIZE, (unsigned)&audio_playback_clocks);
        for (i = 0; i < MIXER_OUTPUTS; i++) {
            stream = &nvTIAMixer.RoutingTable[i].stream;
            fn_8077a308(nvTIAMixer.RoutingTable[i].unknown_54, nvTIAMixer.outputs[i].pcm, nvTIAMixer.RoutingTable[i].sampleRate);
            if (stream->playing) {
                stream->playing->unknown_10 = 0;
                QUE_put(stream->emptyBuffers, stream->playing);
                SEM_post(stream->emptySem);
            }
            stream->playing = 0;
            if (nvTIAMixer.RoutingTable[i].clearSilence == 1) {
                nv_memset(nvTIAMixer.RoutingTable[i].silence, 0, MIXER_BLOCK_SIZE);
                nvTIAMixer.RoutingTable[i].clearSilence = 0;
            }
        }
    }
}

void audio_capture_task(void)
{
    unsigned short counts[4] = { 0 };
    AudioStream *target;
    AudioStream *stream;
    AudioBuffer *buffer;
    unsigned i;
    unsigned j;
    int input;
    Ptr capture;
    AudioBuffer *output;
    int inputs[7] = { 1, 2, 3, 4, 5, 6, 7 };
    AudioStream *targets[MIXER_OUTPUTS][MIXER_ROUTES];
    QUE_Handle encoderQueue;
    SEM_Handle encoderSem;
    unsigned short count;
    NvTIAMixer *mixer = &nvTIAMixer;
    AudioCommand *command;
    int id;
    unsigned pin;
    unsigned buffers;
    unsigned delay;
    unsigned value;
    int refresh = 0;
    int index;

    while (1) {
        while (!QUE_empty(mixer->pendingCommands)) {
            command = QUE_get(mixer->pendingCommands);
            id = command->command & 0xff;
            switch (id) {
            case 20:
                refresh = 1;
                break;
            case 21:
                break;
            case 35:
                pin = command->param1;
                value = command->param2;
                fn_807748c0(pin, value);
                break;
            case 17:
                pin = command->param1;
                delay = (unsigned short)command->param2;
                buffers = fn_8077a580(delay);
                fn_80774b24(pin, buffers);
                break;
            case 23:
                if ((command->param1 >> 16 & 0xff) == 0) {
                    fn_80774440(command->param1 & 0xff, &index);
                    nvTIAMixer.outputEnabled[index] = command->param2;
                } else {
                    fn_807744f0(command->param1 & 0xff, &index);
                    nvTIAMixer.inputEnabled[index] = command->param2;
                }
                break;
            }
            QUE_put(mixer->freeCommands, command);
        }
        DEBUG_STAGE(mixer, 10);
        if (SIO_reclaim(audio_capture_stream, &capture, 0) < 0)
            SYS_abort("Error reclaiming empty buffer from the output stream");
        nv_cache_inv(capture, MIXER_PCM_BUFFER_SIZE);
        DEBUG_STAGE(mixer, 11);
        for (i = 0; i < MIXER_OUTPUTS; i++) {
            input = inputs[i];
            fn_80779f48(targets[i], input, &counts[i]);
            if (counts[i]) {
                for (j = 0; j < counts[i]; j++) {
                    target = targets[i][j];
                    target->sampleRate = 2;
                    fn_8077a100(target, &output);
                    most_unpack_frames(&output->unknown_18, capture, output->pcmBuf, input, nvTIAMixer.inputEnabled[i]);
                    fn_8077a34c(output->unknown_19, &target->unknown_30);
                    output->unknown_10 = 0;
                    fn_80774f40(target, output);
                }
            }
        }
        for (i = MIXER_OUTPUTS; i < MIXER_ROUTES; i++) {
            input = nvTIAMixer.RoutingTable[i].unknown_00;
            stream = &nvTIAMixer.RoutingTable[i].stream;
            if (!QUE_empty(stream->fullBuffers)) {
                LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
                if (nvTIAMixer.RoutingTable[i].EncoderConnected == 1 && nvTIAMixer.RoutingTable[i].unknown_6c == 1) {
                    encoderQueue = nvTIAMixer.RoutingTable[i].encoderQueue;
                    encoderSem = nvTIAMixer.RoutingTable[i].encoderSem;
                    count = nvTIAMixer.RoutingTable[i].unknown_70;
                    do {
                        buffer = QUE_get(stream->fullBuffers);
                        QUE_put(encoderQueue, buffer);
                        SEM_post(encoderSem);
                        count--;
                    } while (!QUE_empty(stream->fullBuffers) && count != 0);
                } else {
                    buffer = QUE_get(stream->fullBuffers);
                    buffer->unknown_10 = 0;
                    QUE_put(stream->emptyBuffers, buffer);
                    SEM_post(stream->emptySem);
                }
                LCK_post(nvTIAMixer.lock);
            }
            if (refresh == 1 && input != 0) {
                if (0 == fn_8077af50(input, i)) {
                    if (nvTIAMixer.RoutingTable[i].EncoderConnected == 1) {
                        if (!QUE_empty(nvTIAMixer.RoutingTable[i].unknown_7c)) {
                            command = QUE_get(nvTIAMixer.RoutingTable[i].unknown_7c);
                            command->command = 9;
                            QUE_put(nvTIAMixer.RoutingTable[i].unknown_80, command);
                        }
                        SEM_post(nvTIAMixer.RoutingTable[i].encoderSem);
                    }
                }
            }
        }
        SIO_issue(audio_capture_stream, capture, MIXER_PCM_BUFFER_SIZE, 1);
        if (refresh == 1) {
            fn_807745d8();
            refresh = 0;
        }
    }
}
