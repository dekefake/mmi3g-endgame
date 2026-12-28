/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

struct MediaRm_format {
    int f0;
    unsigned int channels;
    unsigned int f8;
    int fc;
};

struct MediaRm_pcm {
    int sema;
    void *mutex;
    struct MediaRm_format fmt;
    unsigned int size;
    char *buf;
    unsigned int len;
    int f24;
    void (*cb)(void *arg, char *buf, unsigned int len, int flags);
    void *cbArg;
    int opened;
    int started;
};

int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_MutexInit(void **mutex) __asm__("StarRec_PAL_MutexInit");
int StarRec_PAL_MutexDeInit(void **mutex) __asm__("StarRec_PAL_MutexDeInit");
int StarRec_PAL_SemaInit(void *sema, int value) __asm__("StarRec_PAL_SemaInit");
int StarRec_PAL_SemaDeInit(void *sema) __asm__("StarRec_PAL_SemaDeInit");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned int n) __asm__("StarRec_PAL_memcpy");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int MediaRm_RingDecodeFormat(unsigned int id, struct MediaRm_format *fmt) __asm__("FUN_0822f65c");

struct MediaRm_pcm *MediaRm_pcms[16] __asm__("d_083e925c");

const char *MediaRm_ErrorString(int err) __asm__("FUN_0822fc40");
int MediaRm_PcmOpen(struct MediaRm_pcm **out, unsigned int id, int f24, int p4, unsigned int count,
                    void (*cb)(void *arg, char *buf, unsigned int len, int flags), void *cbArg) __asm__("FUN_0822fcf0");
int MediaRm_PcmCreate(struct MediaRm_pcm **out, int idx) __asm__("FUN_0822fdbc");
int MediaRm_PcmStart(struct MediaRm_pcm *p) __asm__("FUN_0822fe54");
int MediaRm_PcmStop(struct MediaRm_pcm *p) __asm__("FUN_0822fe9c");
int MediaRm_PcmGetBuffer(struct MediaRm_pcm *p, char **buf, unsigned int want, unsigned int *len) __asm__("FUN_0822fee0");
int MediaRm_PcmCommit(struct MediaRm_pcm *p) __asm__("FUN_0822ff68");
int MediaRm_PcmClose(struct MediaRm_pcm **pp) __asm__("FUN_0822ffc8");
int MediaRm_PcmDestroy(struct MediaRm_pcm **pp) __asm__("FUN_08230020");
int MediaRm_PcmGetInfo(struct MediaRm_pcm *p, int *opened, int *started, int *f24) __asm__("FUN_0823008c");

const char *MediaRm_ErrorString(int err)
{
    const char *s = "Invalid error code.";

    switch (err) {
    case 0:
        s = "No error occured.";
        break;
    case 1:
        s = "One or more parameter to the function are invalid.";
        break;
    case 2:
        s = "An internal error occurred.";
        break;
    case 3:
        s = "The device identifier of the audio device is invalid.";
        break;
    case 4:
        s = "The sample rate is not supported from audio device.";
        break;
    case 5:
        s = "The size of audio device buffer ( uMaxNumberFrames * uMaxSizeFrame ) is not supported.";
        break;
    case 6:
        s = "An error occurred while opening the audio device.";
        break;
    case 7:
        s = "An error occurred while writing to the audio device buffer.";
        break;
    case 8:
        s = "The size of the audio package is invalid.";
        break;
    case 9:
        s = "An error occurred while stopping the audio device.";
        break;
    case 10:
        s = "An error occurred while clearing the audio device buffer.";
        break;
    case 11:
        s = "An error occurred while closing the audio device.";
        break;
    case 12:
        s = "An error occured because maximum number packages reached.";
    }
    return s;
}

int MediaRm_PcmOpen(struct MediaRm_pcm **out, unsigned int id, int f24, int p4, unsigned int count,
                    void (*cb)(void *arg, char *buf, unsigned int len, int flags), void *cbArg)
{
    int ret = 0;
    struct MediaRm_format fmt;
    struct MediaRm_pcm **slot;
    struct MediaRm_pcm *p;

    if (out == 0)
        ret = 1;
    else if ((id & 0xffff0000) != 0)
        ret = 3;
    else if (f24 == 0)
        ret = 4;
    else if (p4 == 0)
        ret = 5;
    else if (count == 0)
        ret = 5;
    else if (cb == 0)
        ret = 1;
    else if (MediaRm_RingDecodeFormat(id, &fmt) != 0)
        ret = 3;
    else if (*(slot = &MediaRm_pcms[fmt.channels]) == 0)
        ret = 3;
    else {
        *out = 0;
        p = *slot;
        p->buf = internStarRec_PAL_calloc(fmt.f8, count);
        if (p->buf == 0)
            ret = 2;
        else {
            p->size = fmt.f8 * count * 2;
            p->len = 0;
            p->f24 = f24;
            p->cb = cb;
            p->cbArg = cbArg;
            StarRec_PAL_memcpy(&p->fmt, &fmt, sizeof(fmt));
            p->started = 0;
            p->opened = 1;
            *out = p;
        }
    }
    return ret;
}

int MediaRm_PcmCreate(struct MediaRm_pcm **out, int idx)
{
    int ret = 0;
    struct MediaRm_pcm *p;
    struct MediaRm_pcm **slot;

    if (out == 0)
        ret = 1;
    else {
        slot = &MediaRm_pcms[idx];
        if (*slot != 0)
            ret = 3;
        else {
            *out = 0;
            p = internStarRec_PAL_calloc(1, sizeof(*p));
            if (p == 0 || StarRec_PAL_SemaInit(p, 0) != 0 || StarRec_PAL_MutexInit(&p->mutex) != 0)
                ret = 2;
            else {
                p->size = 0;
                p->f24 = 0;
                p->opened = 0;
                p->started = 0;
                StarRec_PAL_memset(&p->fmt, 0, sizeof(p->fmt));
                *slot = p;
                *out = p;
            }
        }
    }
    return ret;
}

int MediaRm_PcmStart(struct MediaRm_pcm *p)
{
    int ret = 0;

    if (p == 0)
        ret = 1;
    else if (StarRec_PAL_MutexWait(p->mutex) != 0)
        ret = 2;
    else {
        p->started = 1;
        if (StarRec_PAL_MutexSignal(p->mutex) != 0)
            ret = 2;
    }
    return ret;
}

int MediaRm_PcmStop(struct MediaRm_pcm *p)
{
    int ret = 0;

    if (p == 0)
        ret = 1;
    else if (StarRec_PAL_MutexWait(p->mutex) != 0)
        ret = 2;
    else {
        p->started = 0;
        if (StarRec_PAL_MutexSignal(p->mutex) != 0)
            ret = 2;
    }
    return ret;
}

int MediaRm_PcmGetBuffer(struct MediaRm_pcm *p, char **buf, unsigned int want, unsigned int *len)
{
    int ret = 0;

    if (p == 0)
        ret = 1;
    else if (buf == 0)
        ret = 1;
    else if (want == 0)
        ret = 1;
    else if (len == 0)
        ret = 1;
    else if (StarRec_PAL_MutexWait(p->mutex) != 0)
        ret = 2;
    else {
        if (p->started == 0)
            ret = 14;
        else if (p->opened == 0)
            ret = 14;
        else {
            if (want > p->size)
                p->len = p->size;
            else
                p->len = want;
            *buf = p->buf;
            *len = p->len;
        }
        if (StarRec_PAL_MutexSignal(p->mutex) != 0)
            ret = 2;
    }
    return ret;
}

int MediaRm_PcmCommit(struct MediaRm_pcm *p)
{
    int ret = 0;

    if (p == 0)
        ret = 1;
    else if (StarRec_PAL_MutexWait(p->mutex) != 0)
        ret = 2;
    else {
        if (p->started == 0)
            ret = 14;
        else if (p->opened == 0)
            ret = 14;
        else {
            p->cb(p->cbArg, p->buf, p->len, 0);
            p->len = 0;
        }
        if (StarRec_PAL_MutexSignal(p->mutex) != 0)
            ret = 2;
    }
    return ret;
}

int MediaRm_PcmClose(struct MediaRm_pcm **pp)
{
    int ret = 0;
    struct MediaRm_pcm *p;

    if (pp == 0)
        ret = 1;
    else if (StarRec_PAL_MutexWait((*pp)->mutex) != 0)
        ret = 2;
    else {
        p = *pp;
        if (p->buf != 0)
            p->buf = 0;
        p->len = 0;
        p->f24 = 0;
        p->opened = 0;
        p->started = 0;
        *pp = 0;
        if (StarRec_PAL_MutexSignal(p->mutex) != 0)
            ret = 2;
    }
    return ret;
}

int MediaRm_PcmDestroy(struct MediaRm_pcm **pp)
{
    int ret = 0;
    struct MediaRm_pcm *p;
    unsigned int idx;

    if (pp == 0)
        ret = 1;
    else {
        p = *pp;
        idx = p->fmt.channels;
        if (StarRec_PAL_MutexDeInit(&p->mutex) != 0)
            ret = 2;
        else if (StarRec_PAL_SemaDeInit(p) != 0)
            ret = 2;
        else {
            internStarRec_PAL_free(p);
            *pp = 0;
            MediaRm_pcms[idx] = 0;
        }
    }
    return ret;
}

int MediaRm_PcmGetInfo(struct MediaRm_pcm *p, int *opened, int *started, int *f24)
{
    int ret = 0;

    if (p == 0)
        ret = 1;
    else {
        *opened = p->opened;
        *started = p->started;
        *f24 = p->f24;
    }
    return ret;
}
