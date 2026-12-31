struct {
    struct {
        short value;
        short length;
    } vlc0[2], vlc1[2], vlc2[2], vlc3[8], vlc4[32], vlc5[16], vlc6[8], vlc7[8], vlc8[4], vlc9[4];
    struct {
        unsigned short shift;
        unsigned short mask;
        const void *vlc;
    } index[10];
} divx_mvd_vlc = { 0 };
