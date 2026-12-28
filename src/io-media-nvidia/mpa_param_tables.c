/* asmtree-cflags: -gcc=q3.3 -O2 */
#include "../io-media/ao_interface.h"

struct mpa_range_longlong {
    long long min;
    long long max;
    long long step;
};

struct mpa_params {
    struct ao_resource r[5];
};

extern const char mpa_empty[];
extern const char mpa_icy_info[];
extern const char mpa_duration[];
extern const char mpa_trick_play_time_desc[];
extern const char mpa_trick_play_time[];
extern const char mpa_frames_dropping_desc[];
extern const char mpa_frames_dropping[];

const char mpa_empty[] = "";

const struct ao_range_int mpa_range_trick_play_time = {0, 1000, 1};

const struct ao_range_int mpa_range_flag = {0, 1, 1};

const struct mpa_range_longlong mpa_range_duration = {0, 0x141dd76000LL, 1};

const struct mpa_params mpa_param_template = {
    {
        {mpa_frames_dropping, mpa_frames_dropping_desc, 172, &mpa_range_flag, 0x30000001},
        {
            mpa_trick_play_time, mpa_trick_play_time_desc, 168, &mpa_range_trick_play_time,
            0x30000001
        },
        {mpa_duration, mpa_duration, 160, &mpa_range_duration, 0x10000002},
        {mpa_icy_info, mpa_icy_info, 156, 0, 0x10000004},
        {0, 0, 0, 0, 0}
    }
};

const char mpa_icy_info[] = "IcyInfo";

const char mpa_duration[] = "Duration";

const char mpa_trick_play_time_desc[] = "Amount of time to play in each trick play interval.";

const char mpa_trick_play_time[] = "TrickPlayTime";

const char mpa_frames_dropping_desc[] = "The attached mp3 decoder needs to drop frames in trickplay mode";

const char mpa_frames_dropping[] = "TrickPlayFramesDroppingCodec";

const int mpega_bitrates[16][5] = {
    {0, 0, 0, 0, 0},
    {32, 32, 32, 32, 8},
    {64, 48, 40, 48, 16},
    {96, 56, 48, 56, 24},
    {128, 64, 56, 64, 32},
    {160, 80, 64, 80, 40},
    {192, 96, 80, 96, 48},
    {224, 112, 96, 112, 56},
    {256, 128, 112, 128, 64},
    {288, 160, 128, 144, 80},
    {320, 192, 160, 160, 96},
    {352, 224, 192, 176, 112},
    {384, 256, 224, 192, 128},
    {416, 320, 256, 224, 144},
    {448, 384, 320, 256, 160},
    {0, 0, 0, 0, 0}
};

const int mpega_samplerates[4] = {44100, 48000, 32000, 0};
