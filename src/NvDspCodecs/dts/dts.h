#ifndef DTS_H
#define DTS_H

#include "wrappers/codec.h"

#define DTS_CHANNELS 5
#define DTS_SUBBANDS 32
#define DTS_ABITS 27
#define DTS_HISTORY 4

typedef struct {
    int frame_type;
    int deficit_samples;
    int crc_present;
    int sample_blocks;
    int frame_bytes;
    unsigned channel_mode;
    int sample_rate;
    int bit_rate;
    int downmix;
    int dynamic_range;
    int time_stamp_present;
    int aux_present;
    int hdcd;
    int extension_id;
    int extension_present;
    int sync_in_subsubframe;
    int lfe;
    int predictor_history;
    int header_crc;
    int perfect_reconstruction;
    int encoder_version;
    int copy_history;
    int source_bits;
    int front_sum;
    int surround_sum;
    int dialog_normalization;
    int unknown_104;
    unsigned subframes;
    int unknown_112;
    unsigned channels;
    int unknown_120[DTS_CHANNELS];
    unsigned subbands[DTS_CHANNELS];
    int unknown_160[DTS_CHANNELS];
    unsigned vq_start[DTS_CHANNELS];
    unsigned joint_source[DTS_CHANNELS];
    unsigned transition_table[DTS_CHANNELS];
    unsigned scale_factor_table[DTS_CHANNELS];
    unsigned bit_allocation_table[DTS_CHANNELS];
    int audio_header_crc;
    int unknown_284;
    unsigned subsubframes;
    int partial_samples;
    int joint_scale_table[DTS_CHANNELS];
    int downmix_index[DTS_CHANNELS][2];
    int unknown_356;
    int side_info_crc;
    int dynamic_range_index;
    int time_stamp;
    unsigned aux_bytes;
    int optional_crc;
    unsigned samples_per_subband;
    int lfe_count;
    int output_mode;
    unsigned output_bits;
    short joint_scale[DTS_CHANNELS][DTS_SUBBANDS];
    int high_frequency_index[DTS_CHANNELS][DTS_SUBBANDS];
    int unknown_1356[17];
} DtsFrame;

typedef struct {
    int bits_left;
    unsigned word;
    unsigned char *next;
    int bytes_left;
    int words_read;
} DtsBits;

typedef struct {
    int quant_table[DTS_CHANNELS][DTS_ABITS];
    int scale_adjust[DTS_CHANNELS][DTS_ABITS];
    int bit_allocation[DTS_CHANNELS][DTS_SUBBANDS];
    int transition[DTS_CHANNELS][DTS_SUBBANDS];
    int *prediction[DTS_CHANNELS][DTS_SUBBANDS];
    int scale[DTS_CHANNELS][DTS_SUBBANDS][2];
    int prediction_mode[DTS_CHANNELS][DTS_SUBBANDS];
    int prediction_index[DTS_CHANNELS][DTS_SUBBANDS];
} DtsSideInfo;

typedef int DtsSubband[36];

typedef struct {
    DtsFrame *frame;
    DtsBits *bits;
    DtsSubband (*samples)[DTS_SUBBANDS];
    DtsSideInfo *side;
    int pcm_offset;
    int *pcm;
    int *cosines;
    int *sums;
    int *differences;
    int *window_perfect;
    int *window_nonperfect;
    int unknown_44;
    int *history;
    int *overlap;
    int *lfe_pcm;
    int *lfe_filter_64;
    int *lfe_filter_128;
    int *lfe_samples;
    int *channel_pcm[DTS_CHANNELS];
    int *channel_history[DTS_CHANNELS];
    int *channel_overlap[DTS_CHANNELS];
    int history_offset[DTS_CHANNELS];
} DtsDecoderCore;

typedef struct {
    int length;
    int code;
    int value;
} DtsHuffman;

typedef struct {
    int sample_rate;
    int bit_rate;
    int bits;
    int output_mode;
    int output_offset;
    int channel_mode;
    int frame_bytes;
    int next_frame_bytes;
} DtsInfo;

#define FIXED_MULTIPLY(a, b) (_sadd(_sadd(_mpyhslu(a, b), _mpyhslu(b, a)) >> 16, _mpyh(a, b)) << 1)

extern unsigned fn_807d38c4(DtsBits *bits, unsigned count);
extern int fn_807d38a0(DtsBits *bits);
extern int fn_807d3984(DtsBits *bits);
extern int fn_807cb840(DtsDecoderCore *core);
extern int fn_807cb8c0(DtsDecoderCore *core, int lfe);
extern int fn_807cb9d0(DtsDecoderCore *core);

extern int dts_synthesis(DtsDecoderCore *core);
extern int dts_synthesis_init(DtsDecoderCore *core);
extern int dts_output(DtsDecoderCore *core, short *out, int unknown_a6, int unknown_b6);

extern int dts_read_trailer(DtsDecoderCore *core);
extern int dts_read_subframe(DtsDecoderCore *core, short *error);
extern int dts_read_info(unsigned char *input, int size, DtsInfo *info);
extern int dts_read_header(DtsDecoderCore *core, short *error);

extern int dts_init(void **handle, IALG_MemRec *memtab);
extern int dts_free(DtsDecoderCore *core, IALG_MemRec *memtab);
extern int dts_alloc(IALG_MemRec *memtab);
extern int dts_reset(DtsDecoderCore *core);
extern int dts_num_alloc(void);
extern int dts_huffman(DtsBits *bits, DtsHuffman *table);
extern int dts_clear_history(DtsDecoderCore *core);

#endif
