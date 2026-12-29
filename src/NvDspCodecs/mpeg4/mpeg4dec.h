enum { MPEG4_ERROR_VLC = 4, MPEG4_ERROR_MACROBLOCK_TYPE = 8, MPEG4_ERROR_TIME_DISTANCE = 19, MPEG4_ERROR_DC = 25, MPEG4_ERROR_END_OF_DATA = 35 };
enum {
    MPEG4_NO_VISUAL_OBJECT = 1280,
    MPEG4_NO_VIDEO_OBJECT = 1536,
    MPEG4_NO_VOL_START_CODE = 1792,
    MPEG4_NO_SEQUENCE = 2048
};
enum { MPEG4_COMMAND_NONE = 1, MPEG4_COMMAND_FLUSH = 2 };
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
    unsigned char object_type;
    unsigned char random_accessible;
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

typedef struct Mpeg4Planes {
    void *luma;
    void *cb;
    void *cr;
} Mpeg4Planes;

typedef struct Mpeg4StreamCopy {
    int enabled;
    char unknown_4[96];
    void *source[2];
    void *data[2];
    unsigned length[2];
} Mpeg4StreamCopy;

typedef struct Mpeg4MacroblockState {
    unsigned char cbp;
    unsigned char quant;
    unsigned char next_quant;
    unsigned char last[6];
    unsigned char first[6];
    char unknown_f[2];
    unsigned char ac_pred;
    unsigned char dc_vlc;
    char unknown_13[1];
} Mpeg4MacroblockState;

typedef struct Mpeg4Tables {
    char unknown_0[40];
    void *coefficients;
    char unknown_2c[8];
    void *intra_tree;
    void *inter_tree;
    char unknown_3c[28];
    int size_88;
    int size_92;
    int size_96;
} Mpeg4Tables;

struct Mpeg4Decoder;
typedef void Mpeg4Transfer(int channel);
typedef int Mpeg4BlockDecoder(struct Mpeg4Bits *bits, int *sizes, struct Mpeg4Decoder *decoder, void *table, short *coefficients, int start, int flag);

typedef struct Mpeg4Decoder {
    unsigned char mb_x;
    unsigned char mb_y;
    char unknown_2[3];
    unsigned char quant;
    unsigned char mb_type;
    unsigned char cbp;
    unsigned char ac_pred;
    unsigned char block_index;
    unsigned char block_first;
    unsigned char block_last;
    unsigned char next_quant;
    unsigned char block_chroma;
    unsigned char intra;
    char unknown_f[1];
    unsigned short mb_width;
    unsigned short block_stride;
    unsigned short padded_width;
    unsigned short padded_height;
    unsigned short coded_width;
    unsigned short coded_height;
    unsigned short luma_stride;
    unsigned short luma_height;
    unsigned short chroma_stride;
    unsigned short chroma_height;
    char unknown_24[8];
    Mpeg4Frame *current;
    Mpeg4Frame *previous;
    int unknown_34;
    short *coefficients;
    char unknown_3c[8];
    Mpeg4Stream *stream;
    unsigned luma_size;
    unsigned picture_size;
    int *mv_table;
    short *store_84[2];
    short *store_92;
    short *store_96;
    unsigned char *mb_types;
    short *pred_row[3];
    char unknown_74[8];
    Mpeg4Vector vector_7c[2];
    short *pred[4];
    short dc_pred[4];
    char unknown_9c[8];
    Mpeg4BlockDecoder *decode_block;
    char unknown_a8[4];
    int mb_index;
    char unknown_b0[88];
    unsigned char last_coding_type;
    unsigned char coding_type;
    unsigned short mb_height;
    unsigned char flag_268;
    unsigned char resync_length;
    char unknown_10e[4];
    signed char flag_274;
    char unknown_113[197];
    unsigned char *planes[3][3];
    Mpeg4MacroblockState *mb_state[2];
    char unknown_204[24];
    short *store_540;
    short *store_544;
    unsigned char flag_548;
    char unknown_225[3];
    int store_552;
    int store_556;
    char unknown_230[14];
    unsigned short output_width;
    char unknown_240[20];
    Mpeg4Tables *tables;
    char unknown_258[300];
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
    Mpeg4Vector direct_vectors[4];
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
    Mpeg4Transfer *start_transfer;
    char unknown_be4[1244];
    int state_4288;
    char unknown_10c4[4];
    int coefficient_count[2];
    char unknown_10d0[40];
    Mpeg4StreamCopy stream_copy;
    void (*invalidate_cache)(void *data, int size);
    void *find_start_code;
    char unknown_117c[24];
    Mpeg4Planes display;
    char unknown_11a0[248];
    unsigned char flag_4760;
    unsigned char flag_4761;
    unsigned char flag_4762;
    char unknown_129b[1];
    unsigned stream_size;
    char unknown_12a0[12];
    unsigned short status;
    unsigned short error;
    char unknown_12b0[2];
    unsigned short unknown_12b2;
    jmp_buf header_env;
    char unknown_12ec[64];
    int flag_4908;
    int last_row;
    char unknown_1334[48];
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
    char unknown_16[10];
    int header_size;
    int header;
} Mpeg4Params;

unsigned mpeg4_get_bit(Mpeg4Bits *bits, int *env);
unsigned mpeg4_get_bits(Mpeg4Bits *bits, int *env, int count);
unsigned mpeg4_show_bits(Mpeg4Bits *bits, int count);
void mpeg4_skip_bits(Mpeg4Bits *bits, int count, int *env);
int mpeg4_parse_size(Mpeg4Bits *bits, unsigned * restrict width, unsigned * restrict height, int *env);
int mpeg4_skip_stuffing(Mpeg4Bits *bits, int *env);
void mpeg4_skip_user_data(Mpeg4Bits *bits, int *env);
void mpeg4_parse_video_signal_type(Mpeg4Bits *bits, int *env);
int mpeg4_setjmp(int *env);
void mpeg4_longjmp(int *env, int code);
void mpeg4_clear_macroblock_info(Mpeg4Decoder *decoder);
int decoder_dma_wait(int channel);
