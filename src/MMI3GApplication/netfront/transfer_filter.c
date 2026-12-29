/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct FilterInfo {
    int f0;
    int f4;
    int cached;
};

struct FilterRelease {
    unsigned flags;
    int pad[3];
    void *handle;
};

struct FilterBuffer {
    void *data;
};

struct FilterState {
    unsigned flags;
    int kind;
    int length;
    int pad;
    struct FilterBuffer *buffer;
};

struct FilterToken {
    const char *text;
    int textLength;
    const char *token;
    int tokenLength;
};

void filterInfoInit(struct FilterInfo *info, int *scratch) __asm__("FUN_08af4184");
int filterInfoQuery(int *scratch, int arg, int a, int b, int c) __asm__("FUN_08af3f88");
int filterHandleClose(void *handle) __asm__("FUN_08b03e10");
struct FilterState *filterStateLock(void) __asm__("FUN_08b03e80");
void filterStateUnlock(void *filter) __asm__("FUN_08b03ea8");
int filterTokenize(struct FilterToken *tok, int mode) __asm__("FUN_08a68ad4");
int filterBufferEnsure(struct FilterBuffer *buf, int length) __asm__("FUN_08b04b8c");
int filterBufferCopy(void *dst, const char *src, int length) __asm__("FUN_08a6812a");

int filterGetCached(struct FilterInfo *info) __asm__("FUN_08af4570");
int filterGetCached(struct FilterInfo *info)
{
    int scratch[25];

    if (info->cached < 0) {
        filterInfoInit(info, scratch);
        filterInfoQuery(scratch, info->f4, 0, 0, 0);
        info->cached = scratch[2];
    }
    return info->cached;
}

void filterCloseIfOpen(struct FilterRelease *rel) __asm__("FUN_08af6704");
void filterCloseIfOpen(struct FilterRelease *rel)
{
    if (rel->flags & 1)
        filterHandleClose(rel->handle);
}

int parseFilter(void *filter, const char *text, int length) __asm__("FUN_08afe340");
int parseFilter(void *filter, const char *text, int length)
{
    struct FilterToken tok;
    struct FilterState *state = filterStateLock();
    int ret;

    int isDone = 0;
    if ((state->flags & 1) || state->length != 0) {
        ret = -1;
    } else {
        if (state->kind == 4) {
            tok.text = text;
            tok.textLength = length;
            if (!filterTokenize(&tok, 3)) {
                ret = -1;
                isDone = 1;
            } else {
                if (tok.tokenLength <= 1 || tok.token[0] != '-' || tok.token[1] != '-') {
                    ret = -8;
                    isDone = 1;
                }
            }
        }
        if (!isDone) {
            if (!filterBufferEnsure(state->buffer, length)) {
                ret = -6;
            } else {
                filterBufferCopy(state->buffer->data, text, length);
                state->length = length;
                ret = 0;
            }
        }
    }
    filterStateUnlock(filter);
    return ret;
}
