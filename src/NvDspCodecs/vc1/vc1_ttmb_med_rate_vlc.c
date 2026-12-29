const struct {
    int count;
    int reserved;
    struct {
        int code;
        int length;
    } codes[16];
} vc1_ttmb_med_rate_vlc = {
    16, 0,
    {
        {  6, 3 }, {  6, 4 }, {  3, 4 }, {  7, 4 }, { 15, 4 }, { 14, 4 },
        {  0, 3 }, {  2, 3 }, {  2, 2 }, { 20, 7 }, { 17, 7 }, { 11, 6 },
        {  9, 6 }, { 33, 8 }, { 21, 7 }, { 32, 8 },
    },
};
