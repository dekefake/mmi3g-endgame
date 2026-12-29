const struct {
    unsigned int size;
    unsigned int address;
    int data[5][3];
    unsigned char pad[4];
} cinit_audio_playback_inputs = {
    60U,
    0x8081ad10U,
    {
        { 1, 0, 0 },
        { 2, 0, 0 },
        { 3, 0, 0 },
        { 4, 0, 0 },
        { 5, 0, 0 },
    },
};
