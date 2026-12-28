#include "../io-media/ao_interface.h"

char *id3_genres[148] = {
    "Blues", "Classic Rock", "Country", "Dance", "Disco", "Funk", "Grunge", "Hip-Hop", "Jazz", "Metal", "New Age",
    "Oldies", "Other", "Pop", "R&B", "Rap", "Reggae", "Rock", "Techno", "Industrial", "Alternative", "Ska",
    "Death Metal", "Pranks", "Soundtrack", "Euro-Techno", "Ambient", "Trip-Hop", "Vocal", "Jazz+Funk", "Fusion",
    "Trance", "Classical", "Instrumental", "Acid", "House", "Game", "Sound Clip", "Gospel", "Noise", "AlternRock",
    "Bass", "Soul", "Punk", "Space", "Meditative", "Instrumental Pop", "Instrumental Rock", "Ethnic", "Gothic",
    "Darkwave", "Techno-Industrial", "Electronic", "Pop-Folk", "Eurodance", "Dream", "Southern Rock", "Comedy",
    "Cult", "Gangsta", "Top 40", "Christian Rock", "Pop/Funk", "Jungle", "Native American", "Cabaret", "New Wave",
    "Psychadelic", "Rave", "Showtunes", "Trailer", "Lo-Fi", "Tribal", "Acid Punk", "Acid Jazz", "Polka", "Retro",
    "Musical", "Rock & Roll", "Hard Rock", "Folk", "Folk/Rock", "National Folk", "Swing", "Fast-Fusion", "Bebob",
    "Latin", "Revival", "Celtic", "Bluegrass", "Avantgarde", "Gothic Rock", "Progressive Rock", "Psychedelic Rock",
    "Symphonic Rock", "Slow Rock", "Big Band", "Chorus", "Easy Listening", "Acoustic", "Humour", "Speech",
    "Chanson", "Opera", "Chamber Music", "Sonata", "Symphony", "Booty Bass", "Primus", "Porn Groove", "Satire",
    "Slow Jam", "Club", "Tango", "Samba", "Folklore", "Ballad", "Power Ballad", "Rhythmic Soul", "Freestyle",
    "Duet", "Punk Rock", "Drum Solo", "A capella", "Euro-House", "Dance Hall", "Goa", "Drum & Bass", "Club House",
    "Hardcore", "Terror", "Indie", "BritPop", "NegerPunk", "Polsk Punk", "Beat", "Christian Gangsta", "Heavy Metal",
    "Black Metal", "Crossover", "Contemporary C", "Christian Rock", "Merengue", "Salsa", "Thrash Metal", "Anime",
    "JPop", "SynthPop",
};

struct mpega_resources {
    struct ao_resource r[5];
};

extern const char res_name_frames_dropping[];
extern const char res_desc_frames_dropping[];
extern const char res_name_trick_play_time[];
extern const char res_desc_trick_play_time[];
extern const char res_name_duration[] __asm__("s_081f695c");
extern const char res_name_icy_info[];

const char id3_empty[] __asm__("s_081f68bc") = "";

static const struct ao_range_int range_trick_play_time = {0, 1000, 1};
static const struct ao_range_int range_flag = {0, 1, 1};
static const struct ao_range_longlong range_duration = {0, 86400000000LL, 1};

const struct mpega_resources mpega_params_template __asm__("d_081f68f0") = {{
    {res_name_frames_dropping, res_desc_frames_dropping, 0xac, &range_flag, 0x30000001},
    {res_name_trick_play_time, res_desc_trick_play_time, 0xa8, &range_trick_play_time, 0x30000001},
    {res_name_duration, res_name_duration, 0xa0, &range_duration, 0x10000002},
    {res_name_icy_info, res_name_icy_info, 0x9c, 0, 0x10000004},
}};

const char res_name_icy_info[] = "IcyInfo";
const char res_name_duration[] = "Duration";
const char res_desc_trick_play_time[] = "Amount of time to play in each trick play interval.";
const char res_name_trick_play_time[] = "TrickPlayTime";
const char res_desc_frames_dropping[] = "The attached mp3 decoder needs to drop frames in trickplay mode";
const char res_name_frames_dropping[] = "TrickPlayFramesDroppingCodec";

const int mpega_bitrates[16][5] __asm__("d_081f6a0c") = {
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
    {0, 0, 0, 0, 0},
};

const int mpega_samplerates[4] __asm__("d_081f6b4c") = {44100, 48000, 32000, 0};
