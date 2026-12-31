extern char divx_mvd_vlc[];
extern char D_809cf510[];
extern char D_809cf518[];
extern char D_809cf520[];
extern char D_809cf540[];
extern char D_809cf5c0[];
extern char D_809cf600[];
extern char D_809cf620[];
extern char D_809cf640[];
extern char D_809cf650[];
extern char D_809cf660[];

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
            unsigned short shift;
            unsigned short mask;
            const void *table;
        } data[10];
    } index;
} cinit_divx_mvd_vlc = {
    {
        8U,
        divx_mvd_vlc,
        {
            {   1,  3 }, {  -1,  3 },
        },
    },
    {
        8U,
        D_809cf510,
        {
            {   2,  4 }, {  -2,  4 },
        },
    },
    {
        8U,
        D_809cf518,
        {
            {   3,  5 }, {  -3,  5 },
        },
    },
    {
        32U,
        D_809cf520,
        {
            {   6,  8 }, {  -6,  8 }, {   5,  8 }, {  -5,  8 },
            {   4,  7 }, {   4,  7 }, {  -4,  7 }, {  -4,  7 },
        },
    },
    {
        128U,
        D_809cf540,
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
        D_809cf5c0,
        {
            {  20, 11 }, { -20, 11 }, {  19, 11 }, { -19, 11 },
            {  18, 11 }, { -18, 11 }, {  17, 11 }, { -17, 11 },
            {  16, 11 }, { -16, 11 }, {  15, 11 }, { -15, 11 },
            {  14, 11 }, { -14, 11 }, {  13, 11 }, { -13, 11 },
        },
    },
    {
        32U,
        D_809cf600,
        {
            {  24, 11 }, { -24, 11 }, {  23, 11 }, { -23, 11 },
            {  22, 11 }, { -22, 11 }, {  21, 11 }, { -21, 11 },
        },
    },
    {
        32U,
        D_809cf620,
        {
            {  28, 12 }, { -28, 12 }, {  27, 12 }, { -27, 12 },
            {  26, 12 }, { -26, 12 }, {  25, 12 }, { -25, 12 },
        },
    },
    {
        16U,
        D_809cf640,
        {
            {  30, 12 }, { -30, 12 }, {  29, 12 }, { -29, 12 },
        },
    },
    {
        16U,
        D_809cf650,
        {
            {  32, 13 }, { -32, 13 }, {  31, 13 }, { -31, 13 },
        },
    },
    {
        80U,
        D_809cf660,
        {
            { 13,  1, divx_mvd_vlc },
            { 12,  1, D_809cf510 },
            { 11,  1, D_809cf518 },
            {  8,  7, D_809cf520 },
            {  5, 31, D_809cf540 },
            {  5, 15, D_809cf5c0 },
            {  5,  7, D_809cf600 },
            {  4,  7, D_809cf620 },
            {  4,  3, D_809cf640 },
            {  3,  3, D_809cf650 },
        },
    },
};
