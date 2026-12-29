#line 1 "NvMixer_AudioUtils.c"
#include <assert.h>
#include <string.h>

#include "NvMixer_AudioUtils.h"

extern unsigned ATM_setu(unsigned *to, unsigned value);
extern void heartbeat_beat(unsigned short id);

int center_levels[4] = {18, 15, 13, 15};
int surround_levels[4] = {18, 13, 0, 13};
int matrix_levels[2] = {20, 14};

unsigned short mixer_delay_to_buffers(unsigned short delay_ms)
{
#line 74
    assert(delay_ms <= 150);
    return delay_ms * 44100 / (MIXER_FRAMES * 1000);
}

int mixer_convert_mode(int mode, int *code)
{
    int value = 0;

    switch (mode) {
    case 1:
        value = 37;
        break;
    case MODE_1_0:
    case MODE_1_0_LFE:
        value = CODE_1_0;
        break;
    case MODE_2_0:
    case MODE_2_0_LFE:
        value = CODE_2_0;
        break;
    case MODE_2_1:
    case MODE_2_1_LFE:
    case MODE_2_2:
    case MODE_2_2_LFE:
        value = CODE_2_2;
        break;
    case MODE_3_0:
    case MODE_3_0_LFE:
        value = CODE_3_0;
        break;
    case MODE_3_1:
        value = CODE_3_2;
        break;
    case MODE_3_2:
    case MODE_3_2_LFE:
        value = CODE_3_2;
        break;
    }
    *code = value;
    return value == 0;
}

int mixer_get_channel_mode(unsigned char code, int *mode)
{
    int status = 0;

    switch (code) {
    case 0:
    case 1:
        status = 0;
        break;
    case CODE_2_0:
        *mode = MODE_2_0;
        break;
    case CODE_3_0:
        *mode = MODE_3_0;
        break;
    case CODE_3_2:
        *mode = MODE_3_1;
        break;
    case CODE_2_2:
        *mode = MODE_2_1;
        break;
    case CODE_1_0:
        *mode = MODE_1_0;
        break;
    default:
        *mode = MODE_2_0;
        break;
    }
    return 0;
}

int mixer_translate_pin(unsigned short pin, unsigned *index)
{
    int status = 0;

    switch (pin) {
    case 1:
        *index = 0;
        break;
    case 2:
        *index = 1;
        break;
    case 3:
        *index = 2;
        break;
    case 4:
        *index = 3;
        break;
    case 5:
        *index = 4;
        break;
    default:
        status = 1;
        break;
    }
    return status;
}

int mixer_translate_capture_id(unsigned short id, unsigned *index)
{
    int status = 0;

    switch (id) {
    case 1:
        *index = 0;
        break;
    case 2:
        *index = 1;
        break;
    case 3:
        *index = 2;
        break;
    case 4:
        *index = 3;
        break;
    case 5:
        *index = 4;
        break;
    case 6:
        *index = 5;
        break;
    case 7:
        *index = 6;
        break;
    default:
        status = 1;
        break;
    }
    return status;
}

int mixer_flush_stream(AudioStream *stream)
{
    AudioBuffer *buffer;

    while (!QUE_empty(stream->fullBuffers)) {
        buffer = QUE_get(stream->fullBuffers);
        buffer->rampDown = 0;
        QUE_put(stream->emptyBuffers, buffer);
        SEM_post(stream->emptySem);
    }
    stream->avMixer = 0;
    return 0;
}

int encoder_connect(int outputPin, SEM_Handle semaphore, QUE_Handle freeCommands, QUE_Handle pendingCommands)
{
    unsigned i = 0;
    int connected;
    int status = 0;

#line 585
    assert((outputPin == 0x04) || (outputPin == 0x05));
    mixer_translate_pin(outputPin, &i);
    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    connected = nvTIAMixer.RoutingTable[i].EncoderConnected;
    if (!connected) {
        nvTIAMixer.RoutingTable[i].encoderSem = semaphore;
        nvTIAMixer.RoutingTable[i].EncoderConnected = 1;
        nvTIAMixer.RoutingTable[i].freeCommands = freeCommands;
        nvTIAMixer.RoutingTable[i].pendingCommands = pendingCommands;
    }
    if (connected)
        status = 1;
    LCK_post(nvTIAMixer.lock);
    return status;
}

int mixer_set_running(int outputPin, int running)
{
    unsigned i = 0;

#line 604
    assert((outputPin == 0x04) || (outputPin == 0x05));
    mixer_translate_pin(outputPin, &i);
    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    nvTIAMixer.RoutingTable[i].encoderRunning = running;
    LCK_post(nvTIAMixer.lock);
    return 0;
}

int mixer_clear_encoder_queue(int outputPin)
{
    unsigned i = 0;
    AudioBuffer *buffer;
#line 616
    assert((outputPin == 0x04) || (outputPin == 0x05));
    mixer_translate_pin(outputPin, &i);
    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    while (!QUE_empty(nvTIAMixer.RoutingTable[i].encoderQueue)) {
        buffer = QUE_get(nvTIAMixer.RoutingTable[i].encoderQueue);
        QUE_put(nvTIAMixer.RoutingTable[i].stream.emptyBuffers, buffer);
        SEM_post(nvTIAMixer.RoutingTable[i].stream.emptySem);
    }
    LCK_post(nvTIAMixer.lock);
    return 0;
}

int encoder_disconnect(int outputPin)
{
    unsigned i = 0;
    AudioBuffer *buffer;
#line 634
    assert((outputPin == 0x04) || (outputPin == 0x05));
    mixer_translate_pin(outputPin, &i);
    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    nvTIAMixer.RoutingTable[i].EncoderConnected = 0;
    nvTIAMixer.RoutingTable[i].encoderSem = 0;
    nvTIAMixer.RoutingTable[i].encoderSpeed = 1;
    nvTIAMixer.RoutingTable[i].source = 0;
    nvTIAMixer.RoutingTable[i].freeCommands = 0;
    nvTIAMixer.RoutingTable[i].pendingCommands = 0;
    while (!QUE_empty(nvTIAMixer.RoutingTable[i].encoderQueue)) {
        buffer = QUE_get(nvTIAMixer.RoutingTable[i].encoderQueue);
        QUE_put(nvTIAMixer.RoutingTable[i].stream.emptyBuffers, buffer);
        SEM_post(nvTIAMixer.RoutingTable[i].stream.emptySem);
    }
    LCK_post(nvTIAMixer.lock);
    return 0;
}

int mixer_set_encoder_max_speed(int outputPin, unsigned short speed)
{
    unsigned i = 0;
    int status = 1;

#line 659
    assert((outputPin == 0x04) || (outputPin == 0x05));
    mixer_translate_pin(outputPin, &i);
    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    if (nvTIAMixer.RoutingTable[i].EncoderConnected == 1) {
        nvTIAMixer.RoutingTable[i].encoderSpeed = speed;
        status = 0;
    }
    LCK_post(nvTIAMixer.lock);
    return status;
}

int mixer_get_buffer(int outputPin, AudioBuffer **buffer)
{
    unsigned i = 0;
    int status = 1;

#line 678
    assert((outputPin == 0x04) || (outputPin == 0x05));
    mixer_translate_pin(outputPin, &i);
#line 681
    assert(nvTIAMixer.RoutingTable[i].EncoderConnected == 0x0001);
    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    if (!QUE_empty(nvTIAMixer.RoutingTable[i].encoderQueue)) {
        *buffer = QUE_get(nvTIAMixer.RoutingTable[i].encoderQueue);
        status = 0;
    }
    LCK_post(nvTIAMixer.lock);
    return status;
}

int mixer_put_buffer(int outputPin, AudioBuffer *buffer)
{
    unsigned i = 0;
#line 701
    assert((outputPin == 0x04) || (outputPin == 0x05));
    mixer_translate_pin(outputPin, &i);
#line 704
    assert(nvTIAMixer.RoutingTable[i].EncoderConnected == 0x0001);
    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    QUE_put(nvTIAMixer.RoutingTable[i].stream.emptyBuffers, buffer);
    SEM_post(nvTIAMixer.RoutingTable[i].stream.emptySem);
    LCK_post(nvTIAMixer.lock);
    return 1;
}

int mixer_set_delay(unsigned short outputPin, unsigned short delay)
{
    AudioStream *stream;
    unsigned i;
    mixer_translate_pin(outputPin, &i);
#line 721
    assert(outputPin < 5);
    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    stream = &nvTIAMixer.RoutingTable[i].stream;
    stream->initialDelay = delay;
    stream->delay = delay;
    mixer_flush_stream(stream);
    LCK_post(nvTIAMixer.lock);
    return 0;
}

int mixer_store_atomic(unsigned *to, unsigned value)
{
    return ATM_setu(to, value);
}

int mixer_scale_samples(short *restrict to, short *restrict from, int samples, float gain)
{
    int i;
    short factor;

    if (gain >= 1.0) {
        memcpy(to, from, samples * sizeof(short));
        return 1;
    }
    factor = gain * 32768.0f;
#pragma MUST_ITERATE(8)
    for (i = 0; i < samples; i++)
        to[i] = from[i] * factor >> 15;
    return 0;
}

void mixer_ramp_down(int unused, short *samples, unsigned short channels)
{
    unsigned short i, total, frame, c;

    frame = 0;
    total = channels * MIXER_FRAMES;
    for (i = 0; i < total; i += channels) {
        for (c = 0; c < channels; c++)
            samples[i + c] = samples[i + c] * (MIXER_FRAMES - frame) >> FADE_SHIFT;
        frame++;
    }
}

void mixer_get_last_frame(short *to, short *samples, unsigned channels)
{
    unsigned i;

    for (i = 0; i < channels; i++)
        to[i] = samples[(MIXER_FRAMES - 1) * channels + i];
}

void mixer_blend_to_silence(unsigned short i)
{
    AudioFade *fade = &nvTIAMixer.RoutingTable[i].fade;
    unsigned short position, frame, total, c;
    unsigned short channels = fade->channels;
    short *last = fade->last;
    short *samples = fade->samples;

    frame = 0;
    total = channels * MIXER_FRAMES;
    for (position = 0; position < total; position += channels) {
        for (c = 0; c < channels; c++)
            samples[position + c] = last[c] * (MIXER_FRAMES - frame) >> FADE_SHIFT;
        frame++;
    }
}

void mixer_blend_to_next(unsigned short i)
{
    unsigned short position, frame, total, c;
    AudioFade *fade = &nvTIAMixer.RoutingTable[i].fade;
    unsigned short channels = fade->channels;
    short *next = nvTIAMixer.outputs[i].pcm;
    short *last = fade->last;
    short *samples = fade->samples;

    frame = 0;
    total = channels * MIXER_FRAMES;
    for (position = 0; position < total; position += channels) {
        for (c = 0; c < channels; c++)
            samples[position + c] = (last[c] * (MIXER_FRAMES - frame) + next[position + c] * frame) >> FADE_SHIFT;
        frame++;
    }
}

int mixer_mix_to_stereo(unsigned short i)
{
    unsigned frame;
    int left, right;
    AudioStream *stream = &nvTIAMixer.RoutingTable[i].stream;
    short *from = nvTIAMixer.outputs[i].pcm;
    AudioFade *fade = &nvTIAMixer.RoutingTable[i].fade;
    short *to = fade->samples;

    if (nvTIAMixer.RoutingTable[i].matrixEncode == 1) {
        unsigned j, k;
        int mode = stream->channelMode;
        int matrix = matrix_levels[1];
        int direct = matrix_levels[0];

        if (mode == MODE_3_2_LFE) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * direct + (from[k + 1] - from[k + 3] - from[k + 4]) * matrix;
                right = from[k + 2] * direct + (from[k + 1] + from[k + 3] + from[k + 4]) * matrix;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 6;
            }
        } else if (mode == MODE_3_2) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * direct + (from[k + 1] - from[k + 3] - from[k + 4]) * matrix;
                right = from[k + 2] * direct + (from[k + 1] + from[k + 3] + from[k + 4]) * matrix;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 5;
            }
        } else if (mode == MODE_3_1_LFE) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * direct + (from[k + 1] - from[k + 3]) * matrix;
                right = from[k + 2] * direct + (from[k + 1] + from[k + 3]) * matrix;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 5;
            }
        } else if (mode == MODE_2_2_LFE) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * direct + (-from[k + 2] - from[k + 3]) * matrix;
                right = from[k + 1] * direct + (from[k + 2] + from[k + 3]) * matrix;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 5;
            }
        } else if (mode == MODE_3_1) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * direct + (from[k + 1] - from[k + 3]) * matrix;
                right = from[k + 2] * direct + (from[k + 1] + from[k + 3]) * matrix;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 4;
            }
        } else if (mode == MODE_3_0_LFE) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * direct + from[k + 1] * matrix;
                right = from[k + 2] * direct + from[k + 1] * matrix;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 4;
            }
        } else if (mode == MODE_2_2) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * direct + (-from[k + 2] - from[k + 3]) * matrix;
                right = from[k + 1] * direct + (from[k + 2] + from[k + 3]) * matrix;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 4;
            }
        } else if (mode == MODE_2_1_LFE) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * direct - from[k + 2] * matrix;
                right = from[k + 1] * direct + from[k + 2] * matrix;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 4;
            }
        } else if (mode == MODE_3_0) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * direct + from[k + 1] * matrix;
                right = from[k + 2] * direct + from[k + 1] * matrix;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 3;
            }
        } else if (mode == MODE_2_1) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * direct - from[k + 2] * matrix;
                right = from[k + 1] * direct + from[k + 2] * matrix;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 3;
            }
        } else if (mode == MODE_2_0_LFE) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                to[j] = from[k];
                to[j + 1] = from[k + 1];
                j += 2;
                k += 3;
            }
        }
    } else {
        unsigned j, k;
        int mode = stream->channelMode;
        int center = center_levels[2];
        int surround = surround_levels[2];

        if (mode == MODE_3_2_LFE) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * LEVEL_ONE + from[k + 1] * center + from[k + 3] * surround;
                right = from[k + 2] * LEVEL_ONE + from[k + 1] * center + from[k + 4] * surround;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 6;
            }
        } else if (mode == MODE_3_2) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * LEVEL_ONE + from[k + 1] * center + from[k + 3] * surround;
                right = from[k + 2] * LEVEL_ONE + from[k + 1] * center + from[k + 4] * surround;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 5;
            }
        } else if (mode == MODE_3_1_LFE) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * LEVEL_ONE + from[k + 1] * center + from[k + 3] * surround;
                right = from[k + 2] * LEVEL_ONE + from[k + 1] * center + from[k + 3] * surround;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 5;
            }
        } else if (mode == MODE_2_2_LFE) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * LEVEL_ONE + from[k + 2] * surround;
                right = from[k + 1] * LEVEL_ONE + from[k + 3] * surround;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 5;
            }
        } else if (mode == MODE_3_1) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * LEVEL_ONE + from[k + 1] * center + from[k + 3] * surround;
                right = from[k + 2] * LEVEL_ONE + from[k + 1] * center + from[k + 3] * surround;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 4;
            }
        } else if (mode == MODE_3_0_LFE) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * LEVEL_ONE + from[k + 1] * center;
                right = from[k + 2] * LEVEL_ONE + from[k + 1] * center;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 4;
            }
        } else if (mode == MODE_2_2) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * LEVEL_ONE + from[k + 2] * surround;
                right = from[k + 1] * LEVEL_ONE + from[k + 3] * surround;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 4;
            }
        } else if (mode == MODE_2_1_LFE) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * LEVEL_ONE + from[k + 2] * surround;
                right = from[k + 1] * LEVEL_ONE + from[k + 2] * surround;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 4;
            }
        } else if (mode == MODE_3_0) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * LEVEL_ONE + from[k + 1] * center;
                right = from[k + 2] * LEVEL_ONE + from[k + 1] * center;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 3;
            }
        } else if (mode == MODE_2_1) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                left = from[k] * LEVEL_ONE + from[k + 2] * surround;
                right = from[k + 1] * LEVEL_ONE + from[k + 2] * surround;
                to[j] = left >> LEVEL_SHIFT;
                to[j + 1] = right >> LEVEL_SHIFT;
                j += 2;
                k += 3;
            }
        } else if (mode == MODE_2_0_LFE) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                to[j] = from[k];
                to[j + 1] = from[k + 1];
                j += 2;
                k += 3;
            }
        } else if (mode == MODE_1_0) {
            j = 0;
            k = 0;
            for (frame = 0; frame < MIXER_FRAMES; frame++) {
                to[j] = from[k];
                to[j + 1] = from[k];
                j += 2;
                k += 1;
            }
        }
    }
    nvTIAMixer.outputs[i].channelCode = CODE_2_0;
    return 0;
}

int mixer_mix_to_stereo_lfe(unsigned short i)
{
    short *from = nvTIAMixer.outputs[i].pcm;
    AudioRoute *route = &nvTIAMixer.RoutingTable[i];
    int mode = route->stream.channelMode;
    AudioFade *fade = &nvTIAMixer.RoutingTable[i].fade;
    short *to = fade->samples;
    int center = center_levels[2];
    int surround = surround_levels[2];
    unsigned frame, j, k;
    int left, right;

    if (mode == MODE_3_2_LFE) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            left = from[k] * LEVEL_ONE + from[k + 1] * center + from[k + 3] * surround;
            right = from[k + 2] * LEVEL_ONE + from[k + 1] * center + from[k + 4] * surround;
            to[j] = left >> LEVEL_SHIFT;
            to[j + 1] = right >> LEVEL_SHIFT;
            to[j + 3] = from[k + 5];
            j += 6;
            k += 6;
        }
    } else if (mode == MODE_3_2) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            left = from[k] * LEVEL_ONE + from[k + 1] * center + from[k + 3] * surround;
            right = from[k + 2] * LEVEL_ONE + from[k + 1] * center + from[k + 4] * surround;
            to[j] = left >> LEVEL_SHIFT;
            to[j + 1] = right >> LEVEL_SHIFT;
            to[j + 3] = 0;
            j += 6;
            k += 5;
        }
    } else if (mode == MODE_3_1_LFE) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            left = from[k] * LEVEL_ONE + from[k + 1] * center + from[k + 3] * surround;
            right = from[k + 2] * LEVEL_ONE + from[k + 1] * center + from[k + 3] * surround;
            to[j] = left >> LEVEL_SHIFT;
            to[j + 1] = right >> LEVEL_SHIFT;
            to[j + 3] = 0;
            j += 6;
            k += 5;
        }
    } else if (mode == MODE_2_2_LFE) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            left = from[k] * LEVEL_ONE + from[k + 2] * surround;
            right = from[k + 1] * LEVEL_ONE + from[k + 3] * surround;
            to[j] = left >> LEVEL_SHIFT;
            to[j + 1] = right >> LEVEL_SHIFT;
            to[j + 3] = from[k + 4];
            j += 6;
            k += 5;
        }
    } else if (mode == MODE_3_1) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            left = from[k] * LEVEL_ONE + from[k + 1] * center + from[k + 3] * surround;
            right = from[k + 2] * LEVEL_ONE + from[k + 1] * center + from[k + 3] * surround;
            to[j] = left >> LEVEL_SHIFT;
            to[j + 1] = right >> LEVEL_SHIFT;
            to[j + 3] = 0;
            j += 6;
            k += 4;
        }
    } else if (mode == MODE_3_0_LFE) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            left = from[k] * LEVEL_ONE + from[k + 1] * center;
            right = from[k + 2] * LEVEL_ONE + from[k + 1] * center;
            to[j] = left >> LEVEL_SHIFT;
            to[j + 1] = right >> LEVEL_SHIFT;
            to[j + 3] = from[k + 3];
            j += 6;
            k += 4;
        }
    } else if (mode == MODE_2_2) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            left = from[k] * LEVEL_ONE + from[k + 2] * surround;
            right = from[k + 1] * LEVEL_ONE + from[k + 3] * surround;
            to[j] = left >> LEVEL_SHIFT;
            to[j + 1] = right >> LEVEL_SHIFT;
            to[j + 3] = 0;
            j += 6;
            k += 4;
        }
    } else if (mode == MODE_2_1_LFE) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            left = from[k] * LEVEL_ONE + from[k + 2] * surround;
            right = from[k + 1] * LEVEL_ONE + from[k + 2] * surround;
            to[j] = left >> LEVEL_SHIFT;
            to[j + 1] = right >> LEVEL_SHIFT;
            to[j + 3] = from[k + 3];
            j += 6;
            k += 4;
        }
    } else if (mode == MODE_3_0) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            left = from[k] * LEVEL_ONE + from[k + 1] * center;
            right = from[k + 2] * LEVEL_ONE + from[k + 1] * center;
            to[j] = left >> LEVEL_SHIFT;
            to[j + 1] = right >> LEVEL_SHIFT;
            to[j + 3] = 0;
            j += 6;
            k += 3;
        }
    } else if (mode == MODE_2_1) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            left = from[k] * LEVEL_ONE + from[k + 2] * surround;
            right = from[k + 1] * LEVEL_ONE + from[k + 2] * surround;
            to[j] = left >> LEVEL_SHIFT;
            to[j + 1] = right >> LEVEL_SHIFT;
            to[j + 3] = 0;
            j += 6;
            k += 3;
        }
    } else if (mode == MODE_2_0_LFE) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k + 1];
            to[j + 3] = from[k + 2];
            j += 6;
            k += 3;
        }
    } else if (mode == MODE_2_0) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k + 1];
            to[j + 3] = 0;
            j += 6;
            k += 2;
        }
    } else if (mode == MODE_1_0_LFE) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k];
            to[j + 3] = from[k + 1];
            j += 6;
            k += 2;
        }
    } else if (mode == MODE_1_0) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k];
            to[j + 3] = 0;
            j += 6;
            k += 1;
        }
    }
    nvTIAMixer.outputs[0].channelCode = CODE_2_0;
    return 0;
}

int mixer_mix_to_surround(unsigned short i)
{
    short *from = nvTIAMixer.outputs[i].pcm;
    AudioRoute *route = &nvTIAMixer.RoutingTable[i];
    int mode = route->stream.channelMode;
    AudioFade *fade = &nvTIAMixer.RoutingTable[i].fade;
    short *to = fade->samples;
    unsigned frame, j, k;

    if (mode == MODE_3_2_LFE) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k + 2];
            to[j + 2] = from[k + 1];
            to[j + 3] = from[k + 5];
            to[j + 4] = from[k + 3];
            to[j + 5] = from[k + 4];
            j += 6;
            k += 6;
        }
        nvTIAMixer.outputs[0].channelCode = CODE_3_2;
    } else if (mode == MODE_3_2) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k + 2];
            to[j + 2] = from[k + 1];
            to[j + 3] = 0;
            to[j + 4] = from[k + 3];
            to[j + 5] = from[k + 4];
            j += 6;
            k += 5;
        }
        nvTIAMixer.outputs[0].channelCode = CODE_3_2;
    } else if (mode == MODE_3_1_LFE) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k + 2];
            to[j + 2] = from[k + 1];
            to[j + 3] = from[k + 4];
            to[j + 4] = from[k + 3];
            to[j + 5] = from[k + 3];
            j += 6;
            k += 5;
        }
        nvTIAMixer.outputs[0].channelCode = CODE_3_2;
    } else if (mode == MODE_2_2_LFE) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k + 1];
            to[j + 2] = 0;
            to[j + 3] = from[k + 4];
            to[j + 4] = from[k + 2];
            to[j + 5] = from[k + 3];
            j += 6;
            k += 5;
        }
        nvTIAMixer.outputs[0].channelCode = CODE_2_2;
    } else if (mode == MODE_3_1) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k + 2];
            to[j + 2] = from[k + 1];
            to[j + 3] = 0;
            to[j + 4] = from[k + 3];
            to[j + 5] = from[k + 3];
            j += 6;
            k += 4;
        }
        nvTIAMixer.outputs[0].channelCode = CODE_3_2;
    } else if (mode == MODE_3_0_LFE) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k + 2];
            to[j + 2] = from[k + 1];
            to[j + 3] = from[k + 3];
            to[j + 4] = 0;
            to[j + 5] = 0;
            j += 6;
            k += 4;
        }
        nvTIAMixer.outputs[0].channelCode = CODE_3_0;
    } else if (mode == MODE_2_2) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k + 1];
            to[j + 2] = 0;
            to[j + 3] = 0;
            to[j + 4] = from[k + 2];
            to[j + 5] = from[k + 3];
            j += 6;
            k += 4;
        }
        nvTIAMixer.outputs[0].channelCode = CODE_2_2;
    } else if (mode == MODE_2_1_LFE) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k + 1];
            to[j + 2] = 0;
            to[j + 3] = from[k + 3];
            to[j + 4] = from[k + 2];
            to[j + 5] = from[k + 2];
            j += 6;
            k += 4;
        }
        nvTIAMixer.outputs[0].channelCode = CODE_2_2;
    } else if (mode == MODE_3_0) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k + 2];
            to[j + 2] = from[k + 1];
            to[j + 3] = 0;
            to[j + 4] = 0;
            to[j + 5] = 0;
            j += 6;
            k += 3;
        }
        nvTIAMixer.outputs[0].channelCode = CODE_3_0;
    } else if (mode == MODE_2_1) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k + 1];
            to[j + 2] = 0;
            to[j + 3] = 0;
            to[j + 4] = from[k + 2];
            to[j + 5] = from[k + 2];
            j += 6;
            k += 3;
        }
        nvTIAMixer.outputs[0].channelCode = CODE_2_2;
    } else if (mode == MODE_2_0_LFE) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k + 1];
            to[j + 2] = 0;
            to[j + 3] = from[k + 2];
            to[j + 4] = 0;
            to[j + 5] = 0;
            j += 6;
            k += 3;
        }
        nvTIAMixer.outputs[0].channelCode = CODE_2_0;
    } else if (mode == MODE_2_0) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k + 1];
            to[j + 2] = 0;
            to[j + 3] = 0;
            to[j + 4] = 0;
            to[j + 5] = 0;
            j += 6;
            k += 2;
        }
        nvTIAMixer.outputs[0].channelCode = CODE_2_0;
    } else if (mode == MODE_1_0_LFE) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = 0;
            to[j + 1] = 0;
            to[j + 2] = from[k];
            to[j + 3] = from[k + 1];
            to[j + 4] = 0;
            to[j + 5] = 0;
            j += 6;
            k += 2;
        }
        nvTIAMixer.outputs[0].channelCode = CODE_1_0;
    } else if (mode == MODE_1_0) {
        j = 0;
        k = 0;
        for (frame = 0; frame < MIXER_FRAMES; frame++) {
            to[j] = from[k];
            to[j + 1] = from[k];
            to[j + 2] = 0;
            to[j + 3] = 0;
            to[j + 4] = 0;
            to[j + 5] = 0;
            j += 6;
            k += 1;
        }
        nvTIAMixer.outputs[0].channelCode = CODE_2_0;
    }
    return 0;
}

int mixer_mix_input(unsigned short i)
{
    int status = 0;

    if (nvTIAMixer.RoutingTable[i].fade.channels == 2)
        mixer_mix_to_stereo(i);
    else if (nvTIAMixer.RoutingTable[i].fade.channels == 3)
        mixer_mix_to_stereo_lfe(i);
    else if (nvTIAMixer.RoutingTable[i].fade.channels == 6)
        mixer_mix_to_surround(i);
    return status;
}

int mixer_get_writable_buffer(AudioStream *stream, AudioBuffer **buffer)
{
    int beats = 120;

    while (1) {
        if (SEM_pend(stream->emptySem, 500))
            break;
        if (beats == 0)
            continue;
        if (stream->avMixer && stream->avMixer->audio)
            heartbeat_beat(stream->avMixer->audio->handler.RegIndex);
        beats--;
    }
    *buffer = QUE_get(stream->emptyBuffers);
    return 0;
}

int mixer_queue_buffer(AudioStream *stream, AudioBuffer *buffer)
{
    QUE_put(stream->fullBuffers, buffer);
    return 0;
}

int mixer_clear_buffers(AudioStream **streams, unsigned count)
{
    unsigned i;

    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    for (i = 0; i < count; i++)
        mixer_flush_stream(streams[i]);
    LCK_post(nvTIAMixer.lock);
    return 0;
}

int mixer_clear_all_but_first(AudioStream **streams, unsigned count)
{
    unsigned i;
    AudioStream *stream;
    AudioBuffer *first;

    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    for (i = 0; i < count; i++) {
        stream = streams[i];
        if (!QUE_empty(stream->fullBuffers)) {
            first = QUE_get(stream->fullBuffers);
            first->rampDown = 1;
            while (!QUE_empty(stream->fullBuffers)) {
                QUE_put(stream->emptyBuffers, QUE_get(stream->fullBuffers));
                SEM_post(stream->emptySem);
            }
            QUE_put(stream->fullBuffers, first);
        }
    }
    LCK_post(nvTIAMixer.lock);
    return 0;
}

int mixer_hold_streams(AudioStream **streams, int owner, unsigned short *count)
{
    unsigned i;

    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    for (i = 0; i < *count; i++) {
        streams[i]->owner = 0;
        streams[i]->lastOwner = owner;
    }
    *count = 0;
    for (i = 0; i < MIXER_ROUTES; i++) {
        if (nvTIAMixer.RoutingTable[i].source == owner && nvTIAMixer.RoutingTable[i].stream.owner == 0) {
            nvTIAMixer.RoutingTable[i].stream.owner = owner;
            *streams = &nvTIAMixer.RoutingTable[i].stream;
            nvTIAMixer.RoutingTable[i].stream.paused = 0;
            if ((*streams)->lastOwner != owner) {
                mixer_flush_stream(*streams);
                nvTIAMixer.RoutingTable[i].state = 2;
            }
            streams++;
            (*count)++;
        }
    }
    LCK_post(nvTIAMixer.lock);
    return 0;
}

int mixer_release_streams(AudioStream **streams, int owner, unsigned short *count)
{
    unsigned i;

    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    for (i = 0; i < *count; i++) {
        streams[i]->owner = 0;
        streams[i]->lastOwner = owner;
    }
    *count = 0;
    LCK_post(nvTIAMixer.lock);
    return 0;
}

int mixer_pause_streams(AudioStream **streams, int owner, unsigned short *count)
{
    unsigned i;

    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    for (i = 0; i < *count; i++)
        streams[i]->paused = 1;
    LCK_post(nvTIAMixer.lock);
    return 0;
}

int mixer_get_pin(AudioStream *stream, int *pin)
{
    unsigned i;

    for (i = 0; i < MIXER_ROUTES; i++)
        if (&nvTIAMixer.RoutingTable[i].stream == stream)
            break;
#line 1546
    assert(i < 5);
    *pin = nvTIAMixer.RoutingTable[i].pin;
    return 0;
}

void mixer_set_matrix_encode(unsigned inputPin, unsigned enabled)
{
    unsigned i = 0;

    mixer_translate_pin(inputPin, &i);
#line 1569
    assert(i < 3);
    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    if (enabled)
        nvTIAMixer.RoutingTable[i].matrixEncode = 1;
    else
        nvTIAMixer.RoutingTable[i].matrixEncode = 0;
    LCK_post(nvTIAMixer.lock);
}

int mixer_is_playing(int inputPin)
{
    unsigned i = 0;
    int status = 0;
    mixer_translate_pin(inputPin, &i);
#line 1584
    assert(i < 3);
    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    if (nvTIAMixer.RoutingTable[i].source != 0)
        status = 1;
    LCK_post(nvTIAMixer.lock);
    return status;
}

int mixer_switch_sources(void)
{
    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    if (nvTIAMixer.status->routes[0].pin) {
        if (nvTIAMixer.status->routes[0].source == 0)
            nvTIAMixer.RoutingTable[0].stream.avMixer = 0;
        nvTIAMixer.RoutingTable[0].source = nvTIAMixer.status->routes[0].source;
    }
    if (nvTIAMixer.status->routes[1].pin) {
        if (nvTIAMixer.status->routes[1].source == 0)
            nvTIAMixer.RoutingTable[1].stream.avMixer = 0;
        nvTIAMixer.RoutingTable[1].source = nvTIAMixer.status->routes[1].source;
    }
    if (nvTIAMixer.status->routes[2].pin) {
        if (nvTIAMixer.status->routes[2].source == 0)
            nvTIAMixer.RoutingTable[2].stream.avMixer = 0;
        nvTIAMixer.RoutingTable[2].source = nvTIAMixer.status->routes[2].source;
    }
    if (nvTIAMixer.status->routes[3].pin) {
        if (nvTIAMixer.RoutingTable[3].source == 0 || nvTIAMixer.status->routes[3].source == 0)
            nvTIAMixer.RoutingTable[3].source = nvTIAMixer.status->routes[3].source;
    }
    if (nvTIAMixer.status->routes[4].pin) {
        if (nvTIAMixer.RoutingTable[4].source == 0 || nvTIAMixer.status->routes[4].source == 0)
            nvTIAMixer.RoutingTable[4].source = nvTIAMixer.status->routes[4].source;
    }
    LCK_post(nvTIAMixer.lock);
    return 0;
}

int config_has_source(int source, unsigned i)
{
    int status = 0;

    LCK_pend(nvTIAMixer.lock, SYS_FOREVER);
    if (nvTIAMixer.status->routes[i].source == source)
        status = 1;
    LCK_post(nvTIAMixer.lock);
    return status;
}
