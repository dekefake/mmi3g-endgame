#ifndef AC3_XDM_H
#define AC3_XDM_H

typedef struct {
    unsigned size;
    int alignment;
    int space;
    int attrs;
    void *base;
} IALG_MemRec;

typedef struct {
    short type;
    short status;
    void *data;
    short value;
} Ac3Message;

typedef struct {
    int unknown_0;
    unsigned char *data;
    short unknown_8;
    short unknown_a;
    short unknown_c;
    short length;
} Ac3Frame;

typedef struct {
    const void *quant_bits;
    const int *quant3_levels;
    const int *quant5_levels;
    const int *quant7_levels;
    const int *quant11_levels;
    const int *quant15_levels;
    const void *group3_codes;
    const void *group5_codes;
    const void *group11_codes;
    const void *window;
    const unsigned char *bitrev_128;
    const short *rematrix_bounds;
    const short *unknown_67;
    const short *exp_group_size;
    const void *masking_tables;
    const void *unknown_70;
    const void *unknown_71;
    const void *unknown_72;
    const short *slow_gain;
    const short *db_per_bit;
    const short *floor;
    const short *delta;
    const short *hearing_threshold;
    const unsigned char *bap_table;
    const short *band_ends;
    const short *cpl_start_band;
    const void *high_bit_masks;
    const short *unknown_82;
    const signed char *dialnorm_exp;
    const short *frame_size;
    const short *unknown_85;
    const short *unknown_86;
    const int *center_mix_levels;
    const int *surround_mix_levels;
    const int *ext_mix_levels;
    const void *unknown_90;
    const int *cos_quarter_pi;
    const int *dialnorm_mant;
    const int (*unknown_93)[7];
    const int *unknown_94;
    const int *unknown_95;
    const void *unknown_96;
    const void *unknown_97;
    const void *fft128_twiddles;
    const void *fft64_twiddles;
    const void *imdct256_twiddle;
    const void *imdct512_twiddle;
    const void *unknown_102;
    const short *fullband_channels;
    const short *front_channels;
    const short *surround_channels;
    const short *channel_map;
    const short *crc16_table;
    const int *table_sizes;
} Ac3TablePointers;

typedef struct {
    int unknown_0;
    int sizes[54];
    Ac3TablePointers table;
} Ac3Tables;

typedef struct {
    short size;
    int unknown_4;
    short unknown_8;
    short unknown_a;
    short unknown_c;
    int unknown_10;
    int unknown_14;
    int unknown_18;
    short unknown_1c;
    short unknown_1e;
    double unknown_20;
    double unknown_28;
    double unknown_30;
    short unknown_38;
    int unknown_3c;
    int unknown_40;
    short unknown_44;
    short output_24_bits;
} Ac3Config;

typedef struct {
    short id;
} Ac3Stream;

typedef struct {
    char unknown_0[36];
    short exponent;
    int mantissa;
} Ac3Gain;

typedef struct {
    char unknown_0[122];
    short headroom[6];
} Ac3Headroom;

typedef struct {
    char unknown_0[16];
    const int *mantissas;
    short unknown_14;
    short start;
    short end;
    short unknown_1a;
    short unknown_1c;
    int *cplco_mantissas;
    short *cplco_exponents;
} Ac3Channel;

typedef struct {
    short unknown_0[8];
    short start;
    short end;
} Ac3Coupling;

typedef struct {
    short unknown_0;
    short unknown_2;
    short unknown_4;
    short unknown_6[19];
    int mantissas[18];
    short exponents[18];
} Ac3CouplingCoordinates;

typedef struct {
    short unknown_0[3];
    short unknown_6;
    short unknown_8;
    short unknown_a[20];
    short dialnorm[6];
} Ac3BlockState;

typedef struct {
    short unknown_0[3];
    short unknown_6;
    short unknown_8;
    short unknown_a[26];
    short unknown_3e;
    short unknown_40[4];
    short unknown_48;
} Ac3OutputMode;

typedef struct {
    short unknown_0;
    short unknown_2;
    short fscod;
    short frmsizecod;
    char unknown_8[1736];
    Ac3BlockState block;
    char unknown_70e[114];
    Ac3OutputMode output;
    char unknown_7ca[3178];
    Ac3Stream stream;
    int unknown_1438[770];
    void *coefficients;
    int unknown_2044;
    Ac3Tables *tables;
    int byte_swapped;
} Ac3State;

typedef struct {
    void *functions;
    Ac3State *state;
    void *coefficients;
    Ac3Tables *tables;
    Ac3Config config;
    int started;
    short stream_id;
} Ac3Decoder;

typedef struct {
    int size;
    int max_sample_rate;
    int max_bit_rate;
    int max_channels;
    int data_endianness;
    Ac3Config config;
} Ac3Params;

typedef struct {
    Ac3Config *config;
    int bit_rate;
    int sample_rate;
    int num_channels;
    int num_lfe_channels;
    int output_format;
    int auto_position;
    int fast_forward_length;
    int frame_length;
    int output_bits_per_sample;
} Ac3StreamInfo;

typedef struct {
    int size;
    int down_sample_sbr;
    Ac3StreamInfo info;
} Ac3DynamicParams;

typedef struct {
    int num_in_buffers;
    int num_out_buffers;
    int min_in_size[16];
    int min_out_size[16];
} Ac3BufferInfo;

typedef struct {
    int extended_error;
    int bit_rate;
    int sample_rate;
    int num_channels;
    int num_lfe_channels;
    int output_format;
    int auto_position;
    int fast_forward_length;
    int frame_length;
    int output_bits_per_sample;
    Ac3BufferInfo buffers;
} Ac3StreamStatus;

typedef struct {
    int size;
    Ac3StreamStatus stream;
    Ac3Tables tables;
    Ac3Message message;
    short stream_id;
} Ac3Status;

typedef struct {
    int size;
    int num_bytes;
} Ac3InArgs;

typedef struct {
    int started;
    int unknown_4;
    int status;
} Ac3FrameArgs;

typedef struct {
    int size;
    int extended_error;
    int bytes_consumed;
    Ac3FrameArgs frame;
} Ac3OutArgs;

#endif
