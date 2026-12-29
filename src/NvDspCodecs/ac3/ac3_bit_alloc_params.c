const struct {
    short slow_gain[4];
    short db_per_bit[4];
    short floor[8];
    short delta[8];
} ac3_bit_alloc_params = {
    { 1344, 1240, 1144, 1040 },
    { 0, 1792, 2304, 2816 },
    { 752, 688, 624, 560, 496, 368, 240, -2048 },
    { -512, -384, -256, -128, 128, 256, 384, 512 },
};
