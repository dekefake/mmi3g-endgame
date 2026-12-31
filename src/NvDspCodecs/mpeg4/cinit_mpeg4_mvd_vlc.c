extern char mpeg4_mvd_vlc[];
extern char D_809ce368[];
extern char D_809ce370[];
extern char D_809ce378[];
extern char D_809ce398[];
extern char D_809ce418[];
extern char D_809ce458[];
extern char D_809ce478[];
extern char D_809ce498[];
extern char D_809ce4a8[];
extern char D_809ce4b8[];

struct mvd_vlc {
    short value;
    short length;
};

const struct {
    struct {
        unsigned int size;
        void *address;
        struct mvd_vlc data[2];
    } table0;
    struct {
        unsigned int size;
        void *address;
        struct mvd_vlc data[2];
    } table1;
    struct {
        unsigned int size;
        void *address;
        struct mvd_vlc data[2];
    } table2;
    struct {
        unsigned int size;
        void *address;
        struct mvd_vlc data[8];
    } table3;
    struct {
        unsigned int size;
        void *address;
        struct mvd_vlc data[32];
    } table4;
    struct {
        unsigned int size;
        void *address;
        struct mvd_vlc data[16];
    } table5;
    struct {
        unsigned int size;
        void *address;
        struct mvd_vlc data[8];
    } table6;
    struct {
        unsigned int size;
        void *address;
        struct mvd_vlc data[8];
    } table7;
    struct {
        unsigned int size;
        void *address;
        struct mvd_vlc data[4];
    } table8;
    struct {
        unsigned int size;
        void *address;
        struct mvd_vlc data[4];
    } table9;
    struct {
        unsigned int size;
        void *address;
        struct {
            unsigned int extu_field;
            const void *table;
        } data[10];
    } index;
} cinit_mpeg4_mvd_vlc = {
    {
        8U,
        mpeg4_mvd_vlc,
        {
            {   1,  3 }, {  -1,  3 },
        },
    },
    {
        8U,
        D_809ce368,
        {
            {   2,  4 }, {  -2,  4 },
        },
    },
    {
        8U,
        D_809ce370,
        {
            {   3,  5 }, {  -3,  5 },
        },
    },
    {
        32U,
        D_809ce378,
        {
            {   6,  8 }, {  -6,  8 }, {   5,  8 }, {  -5,  8 },
            {   4,  7 }, {   4,  7 }, {  -4,  7 }, {  -4,  7 },
        },
    },
    {
        128U,
        D_809ce398,
        {
            {  12, 11 }, { -12, 11 }, {  11, 11 }, { -11, 11 },
            {  10, 10 }, {  10, 10 }, { -10, 10 }, { -10, 10 },
            {   9, 10 }, {   9, 10 }, {  -9, 10 }, {  -9, 10 },
            {   8, 10 }, {   8, 10 }, {  -8, 10 }, {  -8, 10 },
            {   7,  8 }, {   7,  8 }, {   7,  8 }, {   7,  8 },
            {   7,  8 }, {   7,  8 }, {   7,  8 }, {   7,  8 },
            {  -7,  8 }, {  -7,  8 }, {  -7,  8 }, {  -7,  8 },
            {  -7,  8 }, {  -7,  8 }, {  -7,  8 }, {  -7,  8 },
        },
    },
    {
        64U,
        D_809ce418,
        {
            {  20, 11 }, { -20, 11 }, {  19, 11 }, { -19, 11 },
            {  18, 11 }, { -18, 11 }, {  17, 11 }, { -17, 11 },
            {  16, 11 }, { -16, 11 }, {  15, 11 }, { -15, 11 },
            {  14, 11 }, { -14, 11 }, {  13, 11 }, { -13, 11 },
        },
    },
    {
        32U,
        D_809ce458,
        {
            {  24, 11 }, { -24, 11 }, {  23, 11 }, { -23, 11 },
            {  22, 11 }, { -22, 11 }, {  21, 11 }, { -21, 11 },
        },
    },
    {
        32U,
        D_809ce478,
        {
            {  28, 12 }, { -28, 12 }, {  27, 12 }, { -27, 12 },
            {  26, 12 }, { -26, 12 }, {  25, 12 }, { -25, 12 },
        },
    },
    {
        16U,
        D_809ce498,
        {
            {  30, 12 }, { -30, 12 }, {  29, 12 }, { -29, 12 },
        },
    },
    {
        16U,
        D_809ce4a8,
        {
            {  32, 13 }, { -32, 13 }, {  31, 13 }, { -31, 13 },
        },
    },
    {
        80U,
        D_809ce4b8,
        {
            {  2 << 5 | 31, mpeg4_mvd_vlc },
            {  3 << 5 | 31, D_809ce368 },
            {  4 << 5 | 31, D_809ce370 },
            {  5 << 5 | 29, D_809ce378 },
            {  6 << 5 | 27, D_809ce398 },
            {  7 << 5 | 28, D_809ce418 },
            {  8 << 5 | 29, D_809ce458 },
            {  9 << 5 | 29, D_809ce478 },
            { 10 << 5 | 30, D_809ce498 },
            { 11 << 5 | 30, D_809ce4a8 },
        },
    },
};
