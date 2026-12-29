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
    const void *fft_twiddles;
    const void *vlc_tables;
    const void *math_tables;
    const void *mdct_tables;
    const int *window_steps[16];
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
    int unknown_7c;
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
} WmaDecoder;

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
