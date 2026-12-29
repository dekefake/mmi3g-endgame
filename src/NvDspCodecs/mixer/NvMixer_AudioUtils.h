#ifndef NVMIXER_AUDIOUTILS_H
#define NVMIXER_AUDIOUTILS_H

#include "NvMixer_Audio.h"

#define MIXER_FRAMES 512
#define FADE_SHIFT 9

#define LEVEL_ONE 26
#define LEVEL_SHIFT 6

enum {
    MODE_1_0 = 2,
    MODE_1_0_LFE,
    MODE_2_0,
    MODE_2_0_LFE,
    MODE_2_1,
    MODE_2_1_LFE,
    MODE_2_2,
    MODE_2_2_LFE,
    MODE_3_0,
    MODE_3_0_LFE,
    MODE_3_1,
    MODE_3_1_LFE,
    MODE_3_2,
    MODE_3_2_LFE
};

enum {
    CODE_2_0 = 5,
    CODE_3_0 = 10,
    CODE_3_2 = 12,
    CODE_2_2 = 13,
    CODE_1_0 = 32
};

unsigned short mixer_delay_to_buffers(unsigned short delay_ms);
int mixer_convert_mode(int mode, int *code);
int mixer_get_channel_mode(unsigned char code, int *mode);
int mixer_translate_pin(unsigned short pin, unsigned *index);
int mixer_translate_capture_id(unsigned short id, unsigned *index);
int mixer_flush_stream(AudioStream *stream);
int encoder_connect(int outputPin, SEM_Handle semaphore, QUE_Handle freeCommands, QUE_Handle pendingCommands);
int mixer_set_running(int outputPin, int running);
int mixer_clear_encoder_queue(int outputPin);
int encoder_disconnect(int outputPin);
int mixer_set_encoder_max_speed(int outputPin, unsigned short speed);
int mixer_get_buffer(int outputPin, AudioBuffer **buffer);
int mixer_put_buffer(int outputPin, AudioBuffer *buffer);
int mixer_set_delay(unsigned short outputPin, unsigned short delay);
int mixer_store_atomic(unsigned *to, unsigned value);
int mixer_scale_samples(short *restrict to, short *restrict from, int samples, float gain);
void mixer_ramp_down(int unused, short *samples, unsigned short channels);
void mixer_get_last_frame(short *to, short *samples, unsigned channels);
void mixer_blend_to_silence(unsigned short i);
void mixer_blend_to_next(unsigned short i);
int mixer_mix_to_stereo(unsigned short i);
int mixer_mix_to_stereo_lfe(unsigned short i);
int mixer_mix_to_surround(unsigned short i);
int mixer_mix_input(unsigned short i);
int mixer_get_writable_buffer(AudioStream *stream, AudioBuffer **buffer);
int mixer_queue_buffer(AudioStream *stream, AudioBuffer *buffer);
int mixer_clear_buffers(AudioStream **streams, unsigned count);
int mixer_clear_all_but_first(AudioStream **streams, unsigned count);
int mixer_hold_streams(AudioStream **streams, int owner, unsigned short *count);
int mixer_release_streams(AudioStream **streams, int owner, unsigned short *count);
int mixer_pause_streams(AudioStream **streams, int owner, unsigned short *count);
int mixer_get_pin(AudioStream *stream, int *pin);
void mixer_set_matrix_encode(unsigned inputPin, unsigned enabled);
int mixer_is_playing(int inputPin);
int mixer_switch_sources(void);
int config_has_source(int source, unsigned i);

#endif
