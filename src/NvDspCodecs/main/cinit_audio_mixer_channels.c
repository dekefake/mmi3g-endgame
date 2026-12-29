const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int word_0;
        unsigned short half_4;
    } data[5];
} cinit_audio_mixer_channels = {
    40U,
    0x8081ace8U,
    {
        { 1, 6 },
        { 2, 2 },
        { 3, 2 },
        { 4, 2 },
        { 5, 2 },
    },
};
