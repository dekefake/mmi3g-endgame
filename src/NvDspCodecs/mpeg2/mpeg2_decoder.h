#ifndef MPEG2_DECODER_H
#define MPEG2_DECODER_H

typedef struct {
    unsigned size;
    int alignment;
    int space;
    int attrs;
    void *base;
} IALG_MemRec;

enum { IALG_DARAM0, IALG_DARAM1, IALG_SARAM, IALG_EXTERNAL = 17 };
enum { IALG_SCRATCH, IALG_PERSIST, IALG_WRITEONCE };

typedef struct {
    unsigned position;
    unsigned size;
    const unsigned *data;
} Mpeg2Bits;

typedef struct IDMA2_Obj *IDMA2_Handle;

typedef struct {
    IDMA2_Handle channel;
    int queue;
} IDMA2_ChannelRec;

typedef struct {
    IDMA2_Handle bitstream;
    IDMA2_Handle channel[12];
} Mpeg2Dma;

typedef struct {
    int unknown_0;
    int unknown_4;
    int unknown_8;
    int unknown_c;
    int unknown_10;
    int unknown_14;
    int unknown_18;
} DecoderDmaParams;

typedef struct {
    unsigned char *data;
    unsigned size;
    int unknown_8;
    int output_limit;
} Mpeg2Input;

typedef struct {
    unsigned char *data;
    unsigned size;
    unsigned length;
} Mpeg2UserData;

typedef struct {
    int consumed;
    Mpeg2UserData user_data;
    int picture_type;
} Mpeg2Output;

typedef struct {
    unsigned char *luma;
    unsigned char *cb;
    unsigned char *cr;
} Mpeg2Planes;

typedef struct {
    signed char index;
    unsigned char interlaced;
    unsigned char picture_coding_type;
    short unknown_18;
    int display_width;
    int display_height;
    int output_limit;
    int unknown_28;
    int unknown_2c;
    int unknown_30;
    int top_field_first;
    int repeat_first_field;
    unsigned char corrupt;
    int fields;
} Mpeg2PictureInfo;

typedef struct {
    Mpeg2Planes planes;
    int unknown_c[2];
    Mpeg2PictureInfo info;
} Mpeg2Picture;

typedef struct {
    int unknown_0;
    Mpeg2Picture picture;
} Mpeg2Frame;

typedef struct {
    int unknown_0;
    int output_limit;
    unsigned char interlaced;
    int consumed;
    int unknown_10;
    int picture_coding_type;
    unsigned short display_height;
    unsigned short display_width;
    Mpeg2Planes planes;
    unsigned short luma_stride;
    unsigned short chroma_stride;
    int top_field_first;
    int repeat_first_field;
    int unknown_34;
    unsigned char corrupt;
} Mpeg2DisplayFrame;

typedef struct {
    Mpeg2Frame *frames[3];
    Mpeg2Frame storage[3];
} Mpeg2FrameMemory;

typedef struct {
    int unknown_0;
    Mpeg2Frame **frames;
} Mpeg2FreeFrames;

typedef struct {
    unsigned short index;
    Mpeg2Frame *frame;
    int state;
} Mpeg2FrameSlot;

typedef struct {
    unsigned short index;
    int unknown_4;
    unsigned char last;
} Mpeg2DecodeSlot;

typedef struct {
    Mpeg2FreeFrames *free;
    Mpeg2DecodeSlot *decode;
    Mpeg2FrameSlot *display;
    unsigned short count;
} Mpeg2BufferState;

typedef struct {
    int unknown_0;
    Mpeg2BufferState *state;
    Mpeg2BufferState storage;
    Mpeg2FreeFrames free;
    Mpeg2DecodeSlot decode;
    Mpeg2FrameSlot display;
} Mpeg2BufferObject;

typedef struct {
    unsigned size;
    const Mpeg2BufferState *state;
} Mpeg2BufferParams;

typedef struct {
    unsigned size;
    int unknown_4;
} Mpeg2BufferStatus;

typedef struct Mpeg2BufferManager Mpeg2BufferManager;

typedef struct {
    const void *implementationId;
    void (*algActivate)(Mpeg2BufferManager *manager);
    int (*algAlloc)(const Mpeg2BufferParams *params, void **parent, IALG_MemRec *memory);
    int (*algControl)(Mpeg2BufferManager *manager, int command, Mpeg2BufferStatus *status);
    void (*algDeactivate)(Mpeg2BufferManager *manager);
    int (*algFree)(Mpeg2BufferManager *manager, IALG_MemRec *memory);
    int (*algInit)(Mpeg2BufferManager *manager, const IALG_MemRec *memory, void *parent, const Mpeg2BufferObject *params);
    void (*algMoved)(Mpeg2BufferManager *manager, const IALG_MemRec *memory, void *parent, const Mpeg2BufferParams *params);
    int (*algNumAlloc)(void);
} Mpeg2BufferFunctions;

struct Mpeg2BufferManager {
    const Mpeg2BufferFunctions *functions;
    Mpeg2BufferObject *object;
};

typedef struct {
    const void *non_linear_quantizer_scale;
    const unsigned char *default_intra_matrix;
    const void *zigzag_to_alternate_scan;
    const void *aan_idct_scale;
    const signed char *field_parity_delta;
    const unsigned char *alternate_scan;
    const unsigned char *zigzag_scan;
    const void *motion_type_info;
    const void *dct_b14_vlc;
    const void *dct_b15_vlc;
    const void *dct_b14_index;
    const void *dct_b15_index;
    const void *unknown_30[2];
    const void *mb_type_p_vlc;
    const void *mb_type_b_vlc;
    const void *unknown_40[2];
    const signed char *motion_code_tree;
    const void *dmvector_tree;
    const void *cbp_vlc;
    const void *unknown_54[2];
    const void *unknown_5c;
    const void *unknown_60;
    const void *frame_rate_table;
    const void *aspect_ratio_table;
} Mpeg2Tables;

typedef struct Mpeg2Decoder Mpeg2Decoder;
typedef void (*Mpeg2DecodePicture)(Mpeg2Decoder *decoder);
typedef void (*Mpeg2Predict)(void);
typedef void (*Mpeg2ReadVector)(int r, int s, Mpeg2Decoder *decoder);

struct Mpeg2Decoder {
    double jump_buffer[7];
    double slice_jump_buffer[7];
    short motion_vector_predictor[2][2][2];
    unsigned char motion_vertical_field_select[2][2];
    unsigned char unknown_84[22];
    unsigned short horizontal_size;
    unsigned short vertical_size;
    unsigned char aspect_ratio_information;
    unsigned char frame_rate_code;
    int bit_rate;
    unsigned short vbv_buffer_size;
    unsigned char constrained_parameters_flag;
    unsigned char load_intra_quantiser_matrix;
    unsigned char load_non_intra_quantiser_matrix;
    short intra_scale[64];
    short non_intra_scale[64];
    unsigned char profile;
    unsigned char level;
    unsigned char progressive_sequence;
    unsigned char chroma_format;
    unsigned short bit_rate_extension;
    unsigned char low_delay;
    unsigned short vbv_buffer_size_extension;
    unsigned char frame_rate_extension_n;
    unsigned char frame_rate_extension_d;
    unsigned char video_format;
    unsigned char colour_description;
    unsigned char colour_primaries;
    unsigned char transfer_characteristics;
    unsigned char matrix_coefficients;
    unsigned short display_width;
    unsigned short display_height;
    unsigned char unknown_1c0[16];
    int time_code;
    signed char closed_gop;
    signed char broken_link;
    unsigned short temporal_reference;
    unsigned char picture_coding_type;
    unsigned short vbv_delay;
    unsigned char full_pel_forward_vector;
    unsigned char forward_f_code;
    unsigned char full_pel_backward_vector;
    unsigned char backward_f_code;
    unsigned char extra_bit_picture;
    unsigned char extra_information_picture;
    unsigned char f_code[2][2];
    unsigned char intra_dc_precision;
    unsigned char picture_structure;
    signed char top_field_first;
    unsigned char frame_pred_frame_dct;
    unsigned char concealment_motion_vectors;
    unsigned char q_scale_type;
    unsigned char intra_vlc_format;
    unsigned char alternate_scan;
    unsigned char repeat_first_field;
    unsigned char chroma_420_type;
    unsigned char progressive_frame;
    unsigned char composite_display_flag;
    unsigned char v_axis;
    unsigned char field_sequence;
    unsigned char sub_carrier;
    unsigned char burst_amplitude;
    unsigned char sub_carrier_phase;
    const unsigned char *scan;
    unsigned char unknown_1fc[22];
    signed char motion_vector_difference[2];
    unsigned char unknown_214[8];
    unsigned char mb_width;
    unsigned char mb_height;
    unsigned char *unknown_220;
    unsigned char unknown_224[1];
    unsigned char sequence_extension_identifier;
    unsigned char extension_start_code_identifier;
    unsigned char second_field;
    unsigned char is_mpeg2;
    unsigned char unknown_229[7];
    short *current_non_intra_scale;
    short *current_intra_scale;
    Mpeg2Planes *current_planes;
    Mpeg2Planes *backward_planes;
    Mpeg2Planes *forward_planes;
    unsigned char unknown_244[2];
    unsigned char display_state;
    unsigned char unknown_247[5];
    Mpeg2DecodePicture decode_picture;
    Mpeg2Bits *bits;
    unsigned short non_intra_quantiser_matrix[64];
    unsigned short intra_quantiser_matrix[64];
    Mpeg2ReadVector read_motion_vector;
    unsigned char unknown_358[36];
    int unknown_37c;
    unsigned char unknown_380[344];
    unsigned char *block_planes[3];
    void *unknown_4e4;
    void *unknown_4e8;
    unsigned char *block_buffer;
    void *unknown_4f0;
    void *unknown_4f4;
    short *coefficients;
    void *unknown_4fc;
    void *unknown_500;
    void *unknown_504;
    void *unknown_508;
    unsigned char unknown_50c[72];
    short unknown_554;
    short unknown_556;
    unsigned short slice_limit;
    unsigned char unknown_55a[1];
    unsigned char unknown_55b;
    Mpeg2Frame *current;
    Mpeg2Frame *backward;
    Mpeg2Frame *forward;
    Mpeg2Predict motion_compensate;
    Mpeg2Tables *tables;
    unsigned char last_macroblock_intra;
    unsigned char interlaced_frame;
    Mpeg2Dma dma;
    int unknown_5a8;
    unsigned char previous_coding_type;
    Mpeg2Tables table_storage;
    Mpeg2BufferManager *buffers;
    void *memory[32];
    IALG_MemRec records[32];
    unsigned char field_pending;
    unsigned char frame_shown;
    unsigned char sequence_valid;
    unsigned char unknown_923[1];
    unsigned char user_data_info[20];
    unsigned char sequence_info[20];
    unsigned char dma_failed;
    unsigned char unknown_94d[4];
    signed char error;
    int output_limit;
    int unknown_958;
    Mpeg2UserData user_data;
    int skip_mode;
    int flush;
};

typedef struct {
    int display_height;
    int display_width;
    int frame_rate;
    int bit_rate;
    int interlaced;
} Mpeg2StreamInfo;

typedef struct {
    int unknown_0;
    void *data;
    int skip_mode;
} Mpeg2Command;

typedef struct {
    const void *functions;
    Mpeg2Command *command;
    Mpeg2Decoder *decoder;
} Mpeg2Handle;

typedef struct {
    unsigned size;
    unsigned width;
    unsigned height;
} Mpeg2Params;

enum { MPEG2_FLUSH = 2, MPEG2_LAST_FRAME = 3, MPEG2_SET_UNKNOWN = 6, MPEG2_GET_INFO = 11, MPEG2_SET_SKIP_MODE = 12 };

enum { I_PICTURE, P_PICTURE, B_PICTURE, D_PICTURE };
enum { TOP_FIELD = 1, BOTTOM_FIELD, FRAME_PICTURE };

enum {
    PICTURE_START_CODE = 0x100,
    USER_DATA_START_CODE = 0x1b2,
    SEQUENCE_HEADER_CODE = 0x1b3,
    EXTENSION_START_CODE = 0x1b5,
    SEQUENCE_END_CODE = 0x1b7,
    GROUP_START_CODE = 0x1b8
};

extern const char mpeg2_version_string[100];

extern int mpeg2_setjmp(void *jump_buffer);
extern void mpeg2_longjmp(void *jump_buffer, int error);

extern int mpeg2_get_bit(Mpeg2Bits *bits, void *jump_buffer);
extern int mpeg2_get_bits(Mpeg2Bits *bits, int count, void *jump_buffer);
extern int mpeg2_show_bits(Mpeg2Bits *bits, int count);
extern int mpeg2_skip_bits(Mpeg2Bits *bits, int count, void *jump_buffer);
extern int mpeg2_read_tree(Mpeg2Bits *bits, const signed char *tree, unsigned char length, Mpeg2Decoder *decoder);
extern void mpeg2_next_start_code(Mpeg2Bits *bits, void *jump_buffer, signed char *error);

extern void mpeg2_decode_i_picture(Mpeg2Decoder *decoder);
extern void mpeg2_decode_p_picture(Mpeg2Decoder *decoder);
extern void mpeg2_decode_b_picture(Mpeg2Decoder *decoder);
extern void mpeg2_decode_d_picture(Mpeg2Decoder *decoder);
extern void mpeg2_finish_field(Mpeg2Decoder *decoder);

extern void mpeg2_read_sequence_size(const unsigned char *data, unsigned size, int *width, int *height, int *unknown_a8, Mpeg2Decoder *decoder);
extern void mpeg2_decode_first_header(Mpeg2Decoder *decoder, Mpeg2Bits *bits, Mpeg2Output *output);
extern void mpeg2_report_error(Mpeg2Decoder *decoder, int error, int *consumed);
extern int mpeg2_video_picture_end(Mpeg2Decoder *decoder, Mpeg2Output *output);
extern void mpeg2_video_headers(Mpeg2Decoder *decoder, unsigned size, const unsigned *data);
extern void mpeg2_set_defaults(Mpeg2Decoder *decoder, int version);
extern void mpeg2_start_picture(Mpeg2Decoder *decoder, int unknown);
extern void mpeg2_start_sequence(Mpeg2Decoder *decoder);
extern void mpeg2_display_frame(unsigned char *luma, unsigned char *cb, unsigned char *cr, unsigned short width, unsigned short height);
extern unsigned char mpeg2_init_memory(Mpeg2Decoder **decoder, const IALG_MemRec *memory);
extern unsigned char mpeg2_init_tables(Mpeg2Tables *tables, const IALG_MemRec *memory);
extern void mpeg2_init_state(Mpeg2Decoder *decoder);
extern unsigned char mpeg2_init_buffers(Mpeg2Decoder *decoder, const IALG_MemRec *memory, const Mpeg2Params *params);
extern unsigned char mpeg2_decoder_records(IALG_MemRec *memory);
extern unsigned char mpeg2_table_records(IALG_MemRec *memory);
extern unsigned char mpeg2_buffer_records(unsigned width, unsigned height, IALG_MemRec *memory);
extern void mpeg2_start_input(Mpeg2Decoder *decoder, const unsigned *data, unsigned size);
extern void mpeg2_sequence_header(Mpeg2Decoder *decoder);
extern void mpeg2_sequence_extension(Mpeg2Decoder *decoder);
extern void mpeg2_skip_extension_and_user_data(Mpeg2Decoder *decoder);
extern int mpeg2_picture_rate(Mpeg2Decoder *decoder);
extern int mpeg2_max_bit_rate(Mpeg2Decoder *decoder);
extern int mpeg2_measure(Mpeg2Bits *bits, int *height, int *width);
extern void mpeg2_wait_macroblock(int unknown_0, int unknown_4, int unknown_8, Mpeg2Decoder *decoder);
extern unsigned char mpeg2_frame_records(unsigned width, unsigned height, IALG_MemRec *memory);
extern void mpeg2_predict_frame(void);
extern void mpeg2_predict_field(void);
extern void mpeg2_read_vector_mpeg1(int r, int s, Mpeg2Decoder *decoder);
extern void mpeg2_read_vectors(int r, int s, Mpeg2Decoder *decoder);
extern const Mpeg2BufferFunctions mpeg2_buffer_functions;
extern void mpeg2_output_last_frame(Mpeg2Decoder *decoder);
extern void mpeg2_decode_slices(Mpeg2Decoder *decoder);
extern void mpeg2_output_frame(Mpeg2BufferManager *buffers, Mpeg2Frame *current, Mpeg2Frame *reference, unsigned char picture_coding_type,
                               unsigned char *display_state, unsigned short width, unsigned short height);

extern void decoder_dma_configure(IDMA2_Handle channel, DecoderDmaParams *params);
extern void decoder_dma_wait(IDMA2_Handle channel);
extern void *memcpy(void *destination, const void *source, unsigned size);
extern void *memset(void *destination, int value, unsigned size);

#endif
