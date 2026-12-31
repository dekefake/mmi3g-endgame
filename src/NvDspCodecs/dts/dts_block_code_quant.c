const struct {
    int offset;
    int reciprocal;
    int levels;
} dts_block_code_quant[8] = {
    {  0, 0x00000000,  0 },
    {  1, 0x2aaaaaaa,  3 },
    {  2, 0x19999999,  5 },
    {  3, 0x12492492,  7 },
    {  4, 0x0e38e38e,  9 },
    {  6, 0x09d89d89, 13 },
    {  8, 0x07878787, 17 },
    { 12, 0x051eb851, 25 },
};
