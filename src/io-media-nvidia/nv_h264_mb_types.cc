/* asmtree-cflags: -gcc=q3.3 -O2 */
struct mb_part {
    signed char count;
    unsigned char width;
    unsigned char height;
    unsigned char pad;
    unsigned char part_of_blk[16];
    unsigned char x[4];
    unsigned char y[4];
    unsigned char left_edge[4];
    unsigned char top_edge[4];
};

struct sub_mb_part {
    signed char count;
    unsigned char width;
    unsigned char height;
    unsigned char pad;
    unsigned char part_of_blk[4];
    unsigned char x[4];
    unsigned char y[4];
    unsigned char left_edge[4];
    unsigned char top_edge[4];
};

struct mb_type {
    int pred[2];
    const mb_part *part;
};

struct sub_mb_type {
    int pred;
    const sub_mb_part *part;
};

extern const mb_part mb_part_16x16 = {
    1,
    16,
    16,
    0,
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0},
    {0, 0, 0, 0},
    {1, 0, 0, 0},
    {1, 0, 0, 0}
};

extern const mb_part mb_part_skip_8x8 = {
    1,
    8,
    8,
    0,
    {0, 0, 1, 1, 0, 0, 1, 1, 2, 2, 3, 3, 2, 2, 3, 3},
    {0, 8, 0, 8},
    {0, 0, 8, 8},
    {1, 0, 0, 0},
    {1, 0, 0, 0}
};

extern const mb_part mb_part_16x8 = {
    2,
    16,
    8,
    0,
    {0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1},
    {0, 0, 0, 0},
    {0, 8, 0, 0},
    {1, 1, 0, 0},
    {1, 0, 0, 0}
};

extern const mb_part mb_part_8x16 = {
    2,
    8,
    16,
    0,
    {0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 1, 1},
    {0, 8, 0, 0},
    {0, 0, 0, 0},
    {1, 0, 0, 0},
    {1, 1, 0, 0}
};

extern const mb_part mb_part_8x8 = {
    4,
    8,
    8,
    0,
    {0, 0, 1, 1, 0, 0, 1, 1, 2, 2, 3, 3, 2, 2, 3, 3},
    {0, 8, 0, 8},
    {0, 0, 8, 8},
    {1, 0, 1, 0},
    {1, 1, 0, 0}
};

extern const mb_part mb_part_direct = {
    -1,
    8,
    8,
    0,
    {0, 0, 1, 1, 0, 0, 1, 1, 2, 2, 3, 3, 2, 2, 3, 3},
    {0, 8, 0, 8},
    {0, 0, 8, 8},
    {1, 0, 1, 0},
    {1, 1, 0, 0}
};

extern const sub_mb_part sub_mb_part_8x8 = {1, 8, 8, 0, {0, 0, 0, 0}, {0, 0, 0, 0}, {0, 0, 0, 0}, {1, 0, 0, 0}, {1, 0, 0, 0}};

extern const sub_mb_part sub_mb_part_8x4 = {2, 8, 4, 0, {0, 0, 1, 1}, {0, 0, 0, 0}, {0, 4, 0, 0}, {1, 1, 0, 0}, {1, 0, 0, 0}};

extern const sub_mb_part sub_mb_part_4x8 = {2, 4, 8, 0, {0, 1, 0, 1}, {0, 4, 0, 0}, {0, 0, 0, 0}, {1, 0, 0, 0}, {1, 1, 0, 0}};

extern const sub_mb_part sub_mb_part_4x4 = {4, 4, 4, 0, {0, 1, 2, 3}, {0, 4, 0, 4}, {0, 0, 4, 4}, {1, 0, 1, 0}, {1, 1, 0, 0}};

extern const mb_type mb_types_p[5] = {
    {{0, -1}, &mb_part_16x16},
    {{0, 0}, &mb_part_16x8},
    {{0, 0}, &mb_part_8x16},
    {{-1, -1}, &mb_part_8x8},
    {{-1, -1}, &mb_part_8x8}
};

extern const mb_type mb_types_b[23] = {
    {{6, -1}, &mb_part_direct},
    {{0, -1}, &mb_part_16x16},
    {{1, -1}, &mb_part_16x16},
    {{2, -1}, &mb_part_16x16},
    {{0, 0}, &mb_part_16x8},
    {{0, 0}, &mb_part_8x16},
    {{1, 1}, &mb_part_16x8},
    {{1, 1}, &mb_part_8x16},
    {{0, 1}, &mb_part_16x8},
    {{0, 1}, &mb_part_8x16},
    {{1, 0}, &mb_part_16x8},
    {{1, 0}, &mb_part_8x16},
    {{0, 2}, &mb_part_16x8},
    {{0, 2}, &mb_part_8x16},
    {{1, 2}, &mb_part_16x8},
    {{1, 2}, &mb_part_8x16},
    {{2, 0}, &mb_part_16x8},
    {{2, 0}, &mb_part_8x16},
    {{2, 1}, &mb_part_16x8},
    {{2, 1}, &mb_part_8x16},
    {{2, 2}, &mb_part_16x8},
    {{2, 2}, &mb_part_8x16},
    {{-1, -1}, &mb_part_8x8}
};

extern const sub_mb_type sub_mb_types[17] = {
    {0, &sub_mb_part_8x8},
    {0, &sub_mb_part_8x4},
    {0, &sub_mb_part_4x8},
    {0, &sub_mb_part_4x4},
    {6, &sub_mb_part_4x4},
    {0, &sub_mb_part_8x8},
    {1, &sub_mb_part_8x8},
    {2, &sub_mb_part_8x8},
    {0, &sub_mb_part_8x4},
    {0, &sub_mb_part_4x8},
    {1, &sub_mb_part_8x4},
    {1, &sub_mb_part_4x8},
    {2, &sub_mb_part_8x4},
    {2, &sub_mb_part_4x8},
    {0, &sub_mb_part_4x4},
    {1, &sub_mb_part_4x4},
    {2, &sub_mb_part_4x4}
};
