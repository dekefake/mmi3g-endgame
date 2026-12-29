const struct {
    int count;
    int reserved;
    struct {
        int code;
        int length;
    } codes[16];
} vc1_ttmb_low_rate_vlc = {
    16, 0,
    {
        {   6,  3 }, {   0,  3 }, {  14,  4 }, {   5,  5 }, {   2,  3 }, {   3,  3 },
        {   3,  4 }, {  15,  4 }, {   2,  2 }, { 129, 10 }, {  33,  8 }, {   9,  6 },
        { 257, 11 }, {  65,  9 }, {  17,  7 }, { 256, 11 },
    },
};
