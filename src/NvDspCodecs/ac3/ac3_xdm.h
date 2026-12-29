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
    const unsigned short *high_bit_masks;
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
    const int (*unknown_96)[3];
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
    const short *input;
    short input_bit;
    short unknown_a;
    short unknown_c;
    int **samples;
    short *strides;
    short *unknown_18;
    short flags;
    short block;
    double unknown_20;
    double unknown_28;
    double unknown_30;
    short max_repeats;
    int unknown_3c;
    const double *downmix_coefficients;
    short unknown_44;
    short output_24_bits;
} Ac3Config;

typedef struct {
    short id;
} Ac3Stream;

typedef struct {
    char unknown_0[22];
    short unknown_16;
    short unknown_18;
    short unknown_1a;
    char unknown_1c[8];
    short exponent;
    int mantissa;
} Ac3Gain;

typedef struct {
    char unknown_0[122];
    short headroom[6];
} Ac3Headroom;

typedef struct {
    short unknown_0[8];
    int *mantissas;
    short unknown_14;
    short start;
    short end;
    short dithflag;
    short unknown_1c;
    int *cplco_mantissas;
    short *cplco_exponents;
    short unknown_28[3];
} Ac3Channel;

typedef struct {
    short counts[3];
    unsigned short codes[3];
} Ac3MantissaGroups;

typedef struct {
    signed char *exponents;
    char unknown_4[1528];
    signed char *bap;
    short unknown_600;
} Ac3BitAllocation;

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
    short number;
    short unknown_2[2];
    short repeats;
    short dither_seed;
    short karaoke;
    int downmix_coefficients[6];
    short unknown_24;
    short unknown_26[6];
    short dialnorm[6];
} Ac3BlockState;

typedef struct {
    short downmix;
    short lfe;
    short channels;
    short previous_downmix;
    short previous_channels;
    int *samples[6];
    short strides[6];
    short unknown_30[6];
    short unknown_3c;
    short unknown_3e;
    short unknown_40;
    short preferred_downmix;
    unsigned short unknown_44;
    unsigned short unknown_46;
    short scale;
    int unknown_4c;
    short output_24_bits;
} Ac3OutputMode;

typedef struct {
    short syncword;
    short crc1;
    short fscod;
    short frmsizecod;
} Ac3SyncInfo;

typedef struct {
    short bsid;
    short bsmod;
    short acmod;
    short cmixlev;
    short surmixlev;
    short dsurmod;
    short lfeon;
    short dialnorm;
    short compre;
    short compr;
    short langcode;
    short langcod;
    short audprodie;
    short mixlevel;
    short roomtyp;
    short dialnorm2;
    short compr2e;
    short compr2;
    short langcod2e;
    short langcod2;
    short audprodi2e;
    short mixlevel2;
    short roomtyp2;
    short copyrightb;
    short origbs;
    short timecod1e;
    short timecod1;
    short timecod2e;
    short timecod2;
    short addbsie;
    short addbsil;
    short nfchans;
    short nchans;
} Ac3Bsi;

typedef struct {
    short xbsi1e;
    short dmixmod;
    short ltrtcmixlev;
    short ltrtsurmixlev;
    short lorocmixlev;
    short lorosurmixlev;
    short xbsi2e;
    short dsurexmod;
    short dheadphonmod;
    short adconvtyp;
    short xbsi2;
    short encinfo;
    short xbsi1_valid;
    short dsurexmod_valid;
    short dheadphonmod_valid;
} Ac3ExtendedBsi;

typedef struct {
    const short *start;
    const short *next;
    short bit;
    short word;
    short unknown_c;
    short unknown_e;
} Ac3Bitstream;

typedef struct {
    short size;
    short format;
    short frame_size;
    short five_eighths_frame_size;
    short mode;
    short dialnorm;
    short langcod;
    short production;
    short extension1;
    short extension2;
} Ac3Header;

typedef struct {
    short unknown_0;
    short unknown_2;
    short unknown_4;
    short unknown_6;
    short unknown_8[16];
    short unknown_28;
} Ac3DeltaState;

typedef struct {
    short unknown_0;
    char unknown_2[48];
    short unknown_32;
    int unknown_34;
    int unknown_38;
} Ac3Counters;

typedef struct {
    Ac3SyncInfo sync;
    Ac3Bsi bsi;
    Ac3ExtendedBsi xbsi;
    Ac3Gain gain;
    char unknown_94[620];
    Ac3DeltaState unknown_300;
    char unknown_32a[358];
    Ac3Counters unknown_490;
    char unknown_4cc[244];
    Ac3Bitstream bitstream;
    Ac3MantissaGroups groups;
    char unknown_5dc[40];
    Ac3Channel lfe;
    char unknown_634[144];
    short present[6];
    Ac3BlockState block;
    char unknown_710[112];
    Ac3OutputMode output;
    char unknown_7d4[3068];
    const Ac3Config *source_config;
    int unknown_13d4;
    int config[18];
    Ac3Header header;
    Ac3Stream stream;
    short unknown_1436[5];
    int overlap[6][128];
    void *coefficients;
    short error;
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
