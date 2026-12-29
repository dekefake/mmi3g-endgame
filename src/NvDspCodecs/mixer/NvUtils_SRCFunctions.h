#ifndef NVUTILS_SRCFUNCTIONS_H
#define NVUTILS_SRCFUNCTIONS_H

typedef struct {
    unsigned unknown_0;
    unsigned unknown_4;
    unsigned uChannels;
    unsigned uSampleRate;
    unsigned uBitsPerSample;
} SrcFormat;

typedef void (*SrcFilter)(int taps, const short *in, int offset, short *out);

typedef struct {
    SrcFormat in;
    SrcFormat out;
    unsigned char *buffer;
    unsigned bufferSize;
    unsigned char *data;
    unsigned used;
    unsigned space;
    unsigned ratio;
    unsigned index;
    unsigned start;
    unsigned short up;
    unsigned short down;
    unsigned short ratioShift;
    unsigned short taps;
    SrcFilter filter;
    unsigned bytesIn;
    unsigned frameIn;
    unsigned bytesOut;
    unsigned frameOut;
    unsigned uChannels;
    unsigned step;
    unsigned map[6];
    short *history;
    unsigned historySize;
    unsigned inPos;
    unsigned outPos;
    unsigned written;
    int shift;
    int initialized;
} Src;

extern void *heap_audio;
extern int src_coeffs[];
extern signed char src_shifts[];

void *nv_mem_alloc(void *heap, unsigned size, unsigned align);
void nv_mem_free(void *heap, void *p, unsigned size);

int src_create(Src *p);
int src_delete(void *h);
int src_open(const SrcFormat *in, const SrcFormat *out, Src *p);

#endif
