enum {
    WMA_NOT_SUPPORTED = -24573,
    WMA_INVALID_ARGUMENT = -24574,
    WMA_BROKEN_FRAME = -24572,
    WMA_NO_MORE_BITS = -24570,
    WMA_WRONG_STATE = -24568,
    WMA_FAILED = -24576
};

typedef struct {
    int unknown_0;
    int *coefficients;
    char unknown_8[32];
    int nonzero;
    int *samples;
    char unknown_30[12];
    short position;
    short unknown_3e;
} WmaChannel;

typedef struct {
    const char *fft_twiddles;
    const char *vlc_tables;
    const char *math_tables;
    const char *mdct_tables;
    const char *window_steps[17];
} WmaTables;

typedef struct {
    int window_step[5];
    int gain_exponent;
    int gain_mantissa;
    int unknown_1c;
    int packet_offset_bits;
    int unknown_24;
    int unknown_28;
    short subframe;
    char unknown_2e[6];
    short *subframe_size_buffer;
    short *subframe_sizes;
    short unknown_3c;
    short previous_size;
    short current_size;
    short next_size;
    char unknown_44[16];
    int coefficient_mode;
    int escape_bits;
    int escape_mask;
    char unknown_60[24];
    unsigned short channel_count;
    unsigned short unknown_7a;
    short unknown_7c;
    unsigned short bits;
    int bit_reservoir;
    char unknown_84[42];
    short frame_size;
    char unknown_b0[8];
    int version;
    char unknown_bc[24];
    WmaChannel *channels;
    char unknown_d8[24];
    int start;
    int unknown_f4;
    char unknown_f8[24];
    int *samples;
    int (*read_coefficients)();
    char unknown_118[12];
    WmaTables *tables;
} WmaCore;

typedef struct {
    int unknown_0;
    int owner;
    int sequence;
    unsigned header;
    unsigned char *packet;
    unsigned packet_size;
    unsigned char *next;
    int bytes_left;
    int window;
    unsigned bits_left;
    int packet_number;
    int no_sequence;
    int first_packet;
} WmaBitReader;

typedef struct {
    WmaCore *core;
    void *unknown_4;
    int packet_lost;
    char unknown_c[52];
    WmaCore core_memory;
    WmaBitReader bits;
    int unknown_19c;
    int unknown_1a0;
    int unknown_1a4;
    char unknown_1a8[8];
    int unknown_1b0;
    unsigned char packet[128];
    int unknown_234;
    int unknown_238;
    int unknown_23c;
    int unknown_240;
    int unknown_244;
    short unknown_248;
    short unknown_24a;
} WmaDecoder;

typedef struct {
    int unknown_0;
    long sample_rate;
    long bytes_per_second;
    long channel_mask;
    unsigned short codec_tag;
    unsigned short channels;
    unsigned short block_align;
    unsigned short bits;
    unsigned short encode_options;
    int unknown_2c;
    char *packet_buffer;
} WmaFormat;

typedef struct {
    WmaFormat *format;
    WmaDecoder *decoder;
    short consumed;
    unsigned short unknown_a;
    int samples;
    unsigned short packet_size;
    int result;
    int unknown_18;
    WmaDecoder memory;
} WmaState;

void wma_bits_reset(WmaBitReader *bits);
void wma_bits_start_packet(WmaBitReader *bits);
int wma_bits_peek_last(WmaBitReader *bits, unsigned count, unsigned *value);
int wma_bits_peek(WmaBitReader *bits, unsigned count, unsigned *value);
int wma_bits_fill_last(WmaBitReader *bits, unsigned count);
int wma_bits_fill(WmaBitReader *bits, unsigned count);
int wma_bits_get(WmaBitReader *bits, unsigned count, unsigned *value);
int wma_bits_skip(WmaBitReader *bits, unsigned count);
int wma_bits_add_packet(WmaBitReader *bits, unsigned char *packet, int size, int first);
void wma_bits_init(WmaBitReader *bits, int no_sequence);
