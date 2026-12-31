const struct {
    int count;
    int reserved;
    struct {
        int code;
        int length;
    } codes[16];
} vc1_ttmb_high_rate_vlc = {
    16, 0,
    {
        {    3,  2 }, {   46,  6 }, {   95,  7 }, {    0,  2 }, {   22,  5 }, {   21,  5 },
        {    1,  2 }, {    4,  3 }, {   20,  5 }, {  753, 10 }, {  377,  9 }, {  379,  9 },
        { 3008, 12 }, { 3009, 12 }, { 1505, 11 }, {  378,  9 },
    },
};
