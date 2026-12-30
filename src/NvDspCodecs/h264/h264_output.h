#ifndef H264_OUTPUT_H
#define H264_OUTPUT_H

#include "h264_mb.h"

typedef struct {
    unsigned char *luma;
    unsigned char *cb;
    unsigned char *cr;
    unsigned char *previous_luma;
    unsigned char *previous_cb;
    unsigned char *previous_cr;
    int luma_bytes[2];
    int chroma_bytes[2];
    unsigned short luma_stride;
    unsigned short chroma_stride;
    unsigned short step[4];
    unsigned short offset[4];
    unsigned *edge_luma[2];
    unsigned *edge_cb[2];
    unsigned *edge_cr[2];
    unsigned char mode;
    unsigned char fits;
    unsigned char luma_lines;
    unsigned char line_step;
    void *motion[2];
    unsigned short motion_bytes[10];
    unsigned char unknown_74[16];
    unsigned char columns;
    unsigned char rows;
    unsigned char *mb_target;
    unsigned char *mb_source;
    unsigned short mb_bytes[4];
    void *unknown_98[3];
} BatchWindow;

typedef struct {
    unsigned char unknown_0[24];
    unsigned char store[3];
} BatchStores;

typedef struct {
    unsigned char mode;
    unsigned short columns;
    unsigned short rows;
    unsigned short first_mb_y;
    unsigned short last_mb_y;
    unsigned short first_batch;
    unsigned short last_batch;
    unsigned char *target[3];
    unsigned char *planes[3];
    unsigned char *copy[3];
    unsigned char chroma_pending;
    unsigned char unknown_35[15];
    unsigned short output_width;
    unsigned short output_height;
    unsigned short max_width;
    unsigned short start_x;
    unsigned short start_y;
    unsigned char whole;
    unsigned short left;
    unsigned short right;
    unsigned short top;
    unsigned short bottom;
    unsigned short unknown_58;
    unsigned short unknown_5a;
    unsigned short luma_stride;
    unsigned short luma_rows;
    unsigned short chroma_stride;
    unsigned short chroma_rows;
    unsigned short width_in_mbs;
    unsigned short height_in_mbs;
    unsigned char unknown_68;
    unsigned char scaled;
    unsigned char unknown_6a;
    void *dma[3];
    unsigned char *lines[9];
} OutputWindow;

typedef struct {
    unsigned short luma_width;
    unsigned short chroma_width;
    unsigned short height;
    unsigned char unknown_6[2];
    unsigned char copy_luma;
    unsigned char copy_chroma;
    unsigned char last_luma;
    unsigned char last_chroma;
    unsigned short y;
    unsigned short luma_x;
    unsigned short chroma_x;
    unsigned short luma_step;
    unsigned short chroma_step;
} WindowPart;

#endif
