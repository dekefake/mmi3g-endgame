#ifndef DIVX3_H
#define DIVX3_H

#include "cal/cal.h"

enum { DIVX3_I_PICTURE, DIVX3_P_PICTURE };
enum { DIVX3_ERROR_PICTURE_TYPE = 15, DIVX3_ERROR_MOTION_VECTOR = 26 };

typedef struct {
    unsigned position;
    char unknown_4[8];
} Divx3Bits;

typedef struct {
    char unknown_0[11];
    unsigned char shift;
    char unknown_12[4];
    unsigned entries[1];
} Divx3Vlc;

typedef struct {
    char unknown_0[2];
    unsigned char unknown_2;
    unsigned char unknown_3;
    Divx3Bits *bits;
    unsigned char unknown_8;
} Divx3Input;

typedef struct {
    void *planes[3];
    int unknown_12[2];
    int id;
    int unknown_24;
    int in_use;
    int unknown_32;
    int unknown_36;
    int unknown_40;
    int unknown_44;
} Divx3Frame;

typedef struct {
    short x;
    short y;
} Divx3MotionVector;

typedef struct {
    int pending;
    int unknown_4[24];
    void *from;
    int unknown_104;
    void *to;
    int unknown_112;
    unsigned size;
    int unknown_120;
} Divx3Transfer;

typedef struct {
    int unknown_0;
    int unknown_4;
    int unknown_8;
    int unknown_12;
    int unknown_16;
    int unknown_20;
} Divx3Region;

typedef struct Divx3State {
    unsigned char mb_x;
    unsigned char mb_y;
    unsigned char unknown_2;
    unsigned char unknown_3[3];
    unsigned char mb_type;
    unsigned char unknown_7;
    unsigned char ac_prediction;
    unsigned char unknown_9[7];
    unsigned short mb_columns;
    unsigned short mb_rows;
    unsigned short width;
    unsigned short height;
    unsigned short unknown_24;
    unsigned short unknown_26;
    unsigned short unknown_28;
    unsigned short unknown_30;
    unsigned short unknown_32;
    char unknown_34[10];
    Divx3Frame *reference;
    Divx3Frame *current;
    char unknown_52[16];
    Divx3Input *input;
    char unknown_72[8];
    unsigned char *unknown_80;
    char unknown_84[8];
    unsigned char *unknown_92;
    char unknown_96[8];
    short *unknown_104;
    short *unknown_108;
    short *unknown_112;
    char unknown_116[8];
    char unknown_124[8];
    short *ac_predictors[4];
    short dc_predictors[4];
    char unknown_156[109];
    unsigned char picture_type;
    char unknown_266[202];
    int unknown_468;
    unsigned char *planes[3];
    char unknown_484[110];
    unsigned char unknown_594;
    char unknown_595[307];
    unsigned short unknown_902;
    char unknown_904[40];
    Divx3Region unknown_944[3];
    char unknown_1016[1632];
    Divx3Region unknown_2648[3];
    Divx3Region unknown_2720[3];
    char unknown_2792[120];
    int error_context[16];
    void (*dma_flush)(void *channel);
    IALG_MemRec unknown_2980[22];
    IALG_MemRec unknown_3420[43];
    Divx3Transfer transfer;
    void (*transfer_done)(void *to, int size, int unknown_2, int unknown_3);
    int unknown_4408[2];
    int mv_max;
    int mv_min;
    int unknown_4424[7];
    unsigned short unknown_4452;
    unsigned short unknown_4454;
    int unknown_4456[89];
    void *copy_channel;
    void *unknown_4816;
    void *unknown_4820;
    void *block_channels[9];
    void *unknown_4860;
    void *unknown_4864;
    int unknown_4868[6];
    const Divx3Vlc *mv_vlc;
    int unknown_4896[13];
    short luma_dc;
    short chroma_dc;
    unsigned char unknown_4952;
} Divx3State;

typedef struct {
    IALG_Obj ialg;
    int unknown_4;
    Divx3State *state;
} Divx3Object;

extern int divx_setjmp(int *context);
extern void divx_longjmp(int *context, int value);

extern void decoder_dma_wait(void *channel);
extern void decoder_dma_start(void *channel, void *from, void *to, unsigned count);

extern void decoder_dma_configure(void *channel, void *params);
extern void fn_807d9a00(void *channel, unsigned short frames);
extern void fn_807d9a20(void *channel, short index);

extern unsigned char divx3_get_bit(Divx3Bits *bits);
extern unsigned divx3_get_bits(Divx3Bits *bits, int count);
extern unsigned divx3_show_bits(Divx3Bits *bits, int count);

extern int divx3_vlc_decode(Divx3Bits *bits, const unsigned *table);
extern int fn_809a7e64(Divx3Bits *bits, const unsigned *table);
extern int fn_809a7e78(Divx3Bits *bits, const unsigned *table);
extern int divx3_read_motion_vector(Divx3Bits *bits, const Divx3Vlc *vlc, Divx3MotionVector *vector);

extern int divx3_decode_intra_mb(int unused, Divx3State *state);
extern int fn_809a6c40(int unused, Divx3State *state);
extern void divx3_clear_motion_vectors(short *vector, Divx3State *state);
extern void divx3_decode_inter_mb(int unused, Divx3MotionVector *vector, Divx3State *state);
extern void divx3_decode_motion_vector(Divx3MotionVector *vector, Divx3State *state, int unused);
extern void fn_809a6ac0(Divx3MotionVector *vector, Divx3State *state, int unknown_2);
extern void fn_809a7420(Divx3MotionVector *vector, void *unknown_1, Divx3Frame *frame, int unknown_3, int unknown_4,
                        Divx3State *state, int unknown_6);
extern void fn_809a7be0(Divx3MotionVector *vector, Divx3State *state);

extern void divx3_reset_predictors(Divx3State *state);
extern void divx3_decode_i_picture(Divx3State *state);
extern void divx3_decode_p_picture(Divx3State *state);
extern void divx3_decode_picture(Divx3State *state);
extern void divx3_extend_line(unsigned char *line, unsigned size, unsigned count, short stride, Divx3State *state);

extern void divx3_copy_rows(void *to, int to_stride, void *from, int from_stride, int size, int rows);

extern int divx3_memory_record_count(void);

#endif
