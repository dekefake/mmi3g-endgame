#line 1 "NvUtils_SRCFunctions.c"
#include <assert.h>
#include <c6x.h>
#include <string.h>
#include "NvUtils_SRCFunctions.h"

void src_filter_1ch(int taps, const short *in, int offset, short *out);
void src_filter_2ch(int taps, const short *in, int offset, short *out);
void src_filter_3ch(int taps, const short *in, int offset, short *out);
void src_filter_4ch(int taps, const short *in, int offset, short *out);
void src_filter_5ch(int taps, const short *in, int offset, short *out);
void src_filter_6ch(int taps, const short *in, int offset, short *out);

int src_linear_open(const SrcFormat *in, const SrcFormat *out, Src *p)
{
    unsigned i;
    unsigned size;

    if (in->uChannels > 6 || out->uChannels > 6)
        return 1;
    p->in = *in;
    p->bytesIn = in->uBitsPerSample >> 3;
    p->frameIn = p->bytesIn * in->uChannels;
    p->out = *out;
    p->bytesOut = out->uBitsPerSample >> 3;
    p->frameOut = p->bytesOut * out->uChannels;
    for (i = 0; i < out->uChannels; i++)
        p->map[i] = i;
    if (out->uChannels > 1 && in->uChannels < 2)
        p->map[1] = 0;
    size = in->uSampleRate;
    p->uChannels = in->uChannels;
    if (out->uChannels > in->uChannels)
        p->uChannels = out->uChannels;
    size *= p->uChannels;
    p->history = nv_mem_alloc(heap_audio, (size + p->uChannels) * 2, 4);
    if (!p->history)
        return 1;
    p->historySize = size;
    p->step = (unsigned)((float)in->uSampleRate / (float)out->uSampleRate * 536870912.0f);
    p->shift = _norm(p->step);
    p->step <<= p->shift;
    p->inPos = 0;
    p->outPos = 0;
    p->initialized = 1;
    return 0;
}

int src_create(Src *p)
{
    memset(p, 0, sizeof(Src));
    p->initialized = 0;
    return 0;
}

int src_polyphase_open(const SrcFormat *pFormatIn, const SrcFormat *pFormatOut, Src *p)
{
    unsigned frame;

#line 380
    assert(pFormatIn->uChannels == pFormatOut->uChannels);
    if (pFormatIn->uChannels > 6 || pFormatOut->uChannels > 6)
        return 1;
    p->in = *pFormatIn;
    p->out = *pFormatOut;
    frame = p->in.uChannels * (p->in.uBitsPerSample >> 3);
    p->taps = 50;
    p->bufferSize = (pFormatIn->uSampleRate + 50) * frame;
    p->buffer = nv_mem_alloc(heap_audio, p->bufferSize, 4);
    memset(p->buffer, 0, p->bufferSize);
    p->data = p->buffer;
    p->used = 0;
    p->space = p->bufferSize;
    if (!p->buffer)
        return 1;
    if (pFormatIn->uChannels == 1)
        p->filter = src_filter_1ch;
    else if (pFormatIn->uChannels == 2)
        p->filter = src_filter_2ch;
    else if (pFormatIn->uChannels == 3)
        p->filter = src_filter_3ch;
    else if (pFormatIn->uChannels == 4)
        p->filter = src_filter_4ch;
    else if (pFormatIn->uChannels == 5)
        p->filter = src_filter_5ch;
    else if (pFormatIn->uChannels == 6)
        p->filter = src_filter_6ch;
    p->up = 160;
    p->down = 147;
    p->ratio = (unsigned)((float)p->in.uSampleRate / (float)p->out.uSampleRate * 536870912.0f);
    p->ratioShift = _norm(p->ratio);
    p->ratio <<= p->ratioShift;
    p->initialized = 1;
    return 0;
}

int src_delete(void *h)
{
    Src *p = (Src *)h;

    if (p->initialized == 1) {
        if (p->in.uSampleRate)
            nv_mem_free(heap_audio, p->history, (p->historySize + p->uChannels) * 2);
        else
            nv_mem_free(heap_audio, p->buffer, p->bufferSize);
        p->initialized = 0;
    }
    return 0;
}

void src_filter_1ch(int taps, const short *in, int offset, short *out)
{
    const signed char *s = src_shifts + offset;
    const int *c = src_coeffs + offset;
    int i;
    int sum = 0;
    int tmp;
    const short *x = in;
    short *y = out;

#pragma UNROLL(5)
    for (i = 0; i < 50; i++) {
        tmp = _mpylir(*x++, *c) >> *s;
        sum = _sadd(sum, tmp);
        c++;
        s++;
    }
    sum = _lo(_mpyli(147, sum));
    *y = (short)(sum >> 16);
}

void src_filter_2ch(int taps, const short *in, int offset, short *out)
{
    const signed char *s = src_shifts + offset;
    const int *c = src_coeffs + offset;
    int i;
    int sum[2] = {0, 0};
    int tmp[2];
    double z;
    const short *x = in;
    short *y = out;

#pragma UNROLL(5)
    for (i = 0; i < 50; i++) {
        tmp[0] = _mpylir(*x++, *c) >> *s;
        sum[0] = _sadd(sum[0], tmp[0]);
        tmp[1] = _mpylir(*x++, *c) >> *s;
        sum[1] = _sadd(sum[1], tmp[1]);
        c++;
        s++;
    }
    z = _mpyli(147, sum[0]);
    sum[0] = _lo(z);
    *y++ = _ext(_lo(z), 0, 16);
    z = _mpyli(147, sum[1]);
    sum[1] = _lo(z);
    *y++ = _ext(_lo(z), 0, 16);
}

void src_filter_3ch(int taps, const short *in, int offset, short *out)
{
    const signed char *s = src_shifts + offset;
    const int *c = src_coeffs + offset;
    int i;
    int sum[3] = {0, 0, 0};
    int tmp[3];
    const short *x = in;
    short *y = out;

#pragma UNROLL(5)
    for (i = 0; i < 50; i++) {
        tmp[0] = _mpylir(*x++, *c) >> *s;
        sum[0] = _sadd(sum[0], tmp[0]);
        tmp[1] = _mpylir(*x++, *c) >> *s;
        sum[1] = _sadd(sum[1], tmp[1]);
        tmp[2] = _mpylir(*x++, *c) >> *s;
        sum[2] = _sadd(sum[2], tmp[2]);
        c++;
        s++;
    }
    sum[0] = _lo(_mpyli(147, sum[0]));
    sum[1] = _lo(_mpyli(147, sum[1]));
    sum[2] = _lo(_mpyli(147, sum[2]));
    *y++ = _ext(sum[0], 0, 16);
    *y++ = _ext(sum[1], 0, 16);
    *y++ = _ext(sum[2], 0, 16);
}

void src_filter_4ch(int taps, const short *in, int offset, short *out)
{
    const signed char *s = src_shifts + offset;
    const int *c = src_coeffs + offset;
    int i;
    int sum[4] = {0, 0, 0, 0};
    int tmp[4];
    const short *x = in;
    short *y = out;

#pragma UNROLL(5)
    for (i = 0; i < 50; i++) {
        tmp[0] = _mpylir(*x++, *c) >> *s;
        sum[0] = _sadd(sum[0], tmp[0]);
        tmp[1] = _mpylir(*x++, *c) >> *s;
        sum[1] = _sadd(sum[1], tmp[1]);
        tmp[2] = _mpylir(*x++, *c) >> *s;
        sum[2] = _sadd(sum[2], tmp[2]);
        tmp[3] = _mpylir(*x++, *c) >> *s;
        sum[3] = _sadd(sum[3], tmp[3]);
        c++;
        s++;
    }
    sum[0] = _lo(_mpyli(147, sum[0]));
    sum[1] = _lo(_mpyli(147, sum[1]));
    sum[2] = _lo(_mpyli(147, sum[2]));
    sum[3] = _lo(_mpyli(147, sum[3]));
    *y++ = _ext(sum[0], 0, 16);
    *y++ = _ext(sum[1], 0, 16);
    *y++ = _ext(sum[2], 0, 16);
    *y++ = _ext(sum[3], 0, 16);
}

void src_filter_5ch(int taps, const short *in, int offset, short *out)
{
    const signed char *s = src_shifts + offset;
    const int *c = src_coeffs + offset;
    int i;
    int sum[5] = {0, 0, 0, 0, 0};
    int tmp[5];
    const short *x = in;
    short *y = out;

#pragma UNROLL(5)
    for (i = 0; i < 50; i++) {
        tmp[0] = _mpylir(*x++, *c) >> *s;
        sum[0] = _sadd(sum[0], tmp[0]);
        tmp[1] = _mpylir(*x++, *c) >> *s;
        sum[1] = _sadd(sum[1], tmp[1]);
        tmp[2] = _mpylir(*x++, *c) >> *s;
        sum[2] = _sadd(sum[2], tmp[2]);
        tmp[3] = _mpylir(*x++, *c) >> *s;
        sum[3] = _sadd(sum[3], tmp[3]);
        tmp[4] = _mpylir(*x++, *c) >> *s;
        sum[4] = _sadd(sum[4], tmp[4]);
        c++;
        s++;
    }
    sum[0] = _lo(_mpyli(147, sum[0]));
    sum[1] = _lo(_mpyli(147, sum[1]));
    sum[2] = _lo(_mpyli(147, sum[2]));
    sum[3] = _lo(_mpyli(147, sum[3]));
    sum[4] = _lo(_mpyli(147, sum[4]));
    *y++ = _ext(sum[0], 0, 16);
    *y++ = _ext(sum[1], 0, 16);
    *y++ = _ext(sum[2], 0, 16);
    *y++ = _ext(sum[3], 0, 16);
    *y++ = _ext(sum[4], 0, 16);
}

void src_filter_6ch(int taps, const short *in, int offset, short *out)
{
    const signed char *s = src_shifts + offset;
    const int *c = src_coeffs + offset;
    int i;
    int sum[6] = {0, 0, 0, 0, 0, 0};
    int tmp[6];
    const short *x = in;
    short *y = out;

#pragma UNROLL(5)
    for (i = 0; i < 50; i++) {
        tmp[0] = _mpylir(*x++, *c) >> *s;
        sum[0] = _sadd(sum[0], tmp[0]);
        tmp[1] = _mpylir(*x++, *c) >> *s;
        sum[1] = _sadd(sum[1], tmp[1]);
        tmp[2] = _mpylir(*x++, *c) >> *s;
        sum[2] = _sadd(sum[2], tmp[2]);
        tmp[3] = _mpylir(*x++, *c) >> *s;
        sum[3] = _sadd(sum[3], tmp[3]);
        tmp[4] = _mpylir(*x++, *c) >> *s;
        sum[4] = _sadd(sum[4], tmp[4]);
        tmp[5] = _mpylir(*x++, *c) >> *s;
        sum[5] = _sadd(sum[5], tmp[5]);
        c++;
        s++;
    }
    sum[0] = _lo(_mpyli(147, sum[0]));
    sum[1] = _lo(_mpyli(147, sum[1]));
    sum[2] = _lo(_mpyli(147, sum[2]));
    sum[3] = _lo(_mpyli(147, sum[3]));
    sum[4] = _lo(_mpyli(147, sum[4]));
    sum[5] = _lo(_mpyli(147, sum[5]));
    *y++ = _ext(sum[0], 0, 16);
    *y++ = _ext(sum[1], 0, 16);
    *y++ = _ext(sum[2], 0, 16);
    *y++ = _ext(sum[3], 0, 16);
    *y++ = _ext(sum[4], 0, 16);
    *y++ = _ext(sum[5], 0, 16);
}

int src_open(const SrcFormat *in, const SrcFormat *out, Src *p)
{
    if (p->initialized == 1) {
        if (in->uChannels != p->in.uChannels || in->uSampleRate != p->in.uSampleRate)
            src_delete(p);
        else
            return 0;
    }
    if (in->uSampleRate)
        return src_linear_open(in, out, p);
    return src_polyphase_open(in, out, p);
}
