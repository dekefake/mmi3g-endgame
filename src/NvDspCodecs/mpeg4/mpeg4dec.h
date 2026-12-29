enum { MPEG4_ERROR_MACROBLOCK_TYPE = 8, MPEG4_ERROR_TIME_DISTANCE = 19, MPEG4_ERROR_END_OF_DATA = 35 };
enum { MPEG4_NO_VOL_START_CODE = 1792 };
enum { MPEG4_I_FRAME, MPEG4_P_FRAME, MPEG4_B_FRAME };
enum { IALG_SARAM = 2, IALG_WRITEONCE = 2 };

typedef int jmp_buf[14];

typedef struct {
    unsigned size;
    int alignment;
    int space;
    int attrs;
    void *base;
} IALG_MemRec;

typedef struct {
    int handle;
    int queue_id;
} IDMA2_ChannelRec;

typedef struct {
    short x;
    short y;
} Mpeg4Vector;

typedef struct Mpeg4Bits {
    unsigned position;
    unsigned *data;
    int size;
} Mpeg4Bits;

typedef struct Mpeg4Stream {
    unsigned char profile;
    unsigned char level;
    unsigned char no_start_code;
    char unknown_3[1];
    Mpeg4Bits *bits;
} Mpeg4Stream;

typedef struct Mpeg4Frame {
    char unknown_0[20];
    int time;
    unsigned char coding_type;
    char unknown_19[1];
    unsigned short base_time;
    int display_id;
    char unknown_20[4];
    void *luma;
    void *cb;
    void *cr;
    char unknown_30[8];
    int type;
    char unknown_3c[4];
} Mpeg4Frame;

typedef struct Mpeg4Display {
    char unknown_0[116];
    void *luma;
    void *cb;
    void *cr;
} Mpeg4Display;

typedef struct Mpeg4Decoder {
    unsigned char mb_x;
    unsigned char mb_y;
    char unknown_2[14];
    unsigned short mb_width;
    char unknown_12[2];
    unsigned short padded_width;
    unsigned short padded_height;
    char unknown_18[20];
    Mpeg4Frame *current;
    Mpeg4Frame *previous;
    char unknown_34[16];
    Mpeg4Stream *stream;
    char unknown_48[8];
    int *mv_table;
    int store_84;
    int store_88;
    int store_92;
    int store_96;
    char unknown_64[24];
    Mpeg4Vector vector_7c[2];
    char unknown_84[132];
    unsigned char last_coding_type;
    unsigned char coding_type;
    unsigned short mb_height;
    char unknown_10c[1];
    unsigned char resync_length;
    char unknown_10e[4];
    signed char flag_274;
    char unknown_113[265];
    int store_540;
    int store_544;
    unsigned char flag_548;
    char unknown_225[3];
    int store_552;
    int store_556;
    char unknown_230[14];
    unsigned short output_width;
    char unknown_240[324];
    unsigned char flag_900;
    char unknown_385[1];
    unsigned short column_count;
    unsigned char column_width[10];
    unsigned char flag_914;
    char unknown_393[29];
    int block_table[3][6];
    char unknown_3f8[1632];
    int block_x[3][6];
    int block_y[3][6];
    char unknown_ae8[8];
    short trb;
    short trd;
    char unknown_af4[2];
    short trd_recip;
    Mpeg4Frame *next;
    Mpeg4Vector vectors[8];
    char unknown_b1c[16];
    Mpeg4Vector vector_b2c[2];
    char unknown_b34[44];
    jmp_buf error_env;
    unsigned char *mb_info;
    unsigned char *mb_flags;
    char unknown_ba0[8];
    int dma_channel_0;
    int dma_group[9];
    int dma_channel_2;
    int dma_channel_1;
    char unknown_bd8[4];
    int dma_channel_3;
    char unknown_be0[1248];
    int state_4288;
    char unknown_10c4[92];
    Mpeg4Display display;
    char unknown_11a0[252];
    unsigned stream_size;
    char unknown_12a0[196];
} Mpeg4Decoder;

typedef struct Mpeg4Handle {
    int size;
    void *functions;
    Mpeg4Decoder *decoder;
} Mpeg4Handle;

typedef struct Mpeg4Params {
    char unknown_0[4];
    int max_height;
    int max_width;
    char unknown_c[8];
    unsigned short padded_width;
    char unknown_16[2];
} Mpeg4Params;

unsigned mpeg4_get_bit(Mpeg4Bits *bits, int *env);
unsigned mpeg4_get_bits(Mpeg4Bits *bits, int *env, int count);
unsigned mpeg4_show_bits(Mpeg4Bits *bits, int count);
void mpeg4_skip_bits(Mpeg4Bits *bits, int count, int *env);
void mpeg4_longjmp(int *env, int code);
